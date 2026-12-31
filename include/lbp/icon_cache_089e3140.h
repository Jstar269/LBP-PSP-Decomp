#ifndef LBP_ICON_CACHE_089E3140_H
#define LBP_ICON_CACHE_089E3140_H
/* The icon cache of the item grids (the allocation labels of its pools name it IconCacheManager): it loads the pictures
   of the cells that come into view, a few at a time, and takes the memory of those that left it. */
#include "lbp/system_list_089d71ac.h"
#include "lbp/locked_message_ref.h"
#include "lbp/file_request_089e1f70.h"
#include "lbp/grid_range.h"

struct IconInfo;
extern "C" {
    void FUN_089e51e0(IconInfo *made);
    void FUN_089e51f4(const IconInfo *info, char *path, int size);                /* the path of the small file */
    void FUN_089e5230(const IconInfo *info, char *path, int size, bool alternate); /* the path of the picture */
    void FUN_08aa98f8(struct IconTexture *texture);
}

#include "lbp/aligned_pool.h"

/* What is known about an icon before it is loaded. */
struct IconInfo {
    int unk_00;
    unsigned smallSize;     /* size of the small file */
    unsigned size;          /* size of the picture's file */
    char name[64];

    IconInfo() { FUN_089e51e0(this); }
};

struct IconTexture {
    int unk_00[160];

    ~IconTexture() { FUN_08aa98f8(this); }
};

/* Raw memory for one T. */
template <class T, int Size>
struct ObjectSpace {
    int words[Size / 4];

    T *object() { return reinterpret_cast<T *>(words); }
};

struct IconJob;

/* The tag of an icon that no cell shows. */
extern TbCell DAT_08bf31c4;
extern int DAT_08bf31c0;    /* the number of the running load pass */

struct Icon {
    enum {
        TEXTURE_MADE = 1,
        LOADING = 4,
        ITEM_MADE = 8,
        SHOWN = 16
    };

    ObjectSpace<IconTexture, 640> texture;
    ObjectSpace<TbChild, 128> item;       /* the grid item that shows the icon */
    char path[76];
    unsigned size;
    RangeGrid *grid;
    IconJob *job;
    GridRange *range;
    TbCell *cell;
    int index;
    ListLink *node;                         /* the icon's own node in the cache's list */
    unsigned flags;

    Icon() : size(0), grid(0), job(0), range(0), cell(&DAT_08bf31c4), index(-1), node(0), flags(0) { path[0] = 0; }

    bool busy() const { return cell == &DAT_08bf31c4 || (flags & LOADING); }
    ~Icon()
    {
        if (flags & ITEM_MADE)
            destroyAt(item.object());
        if (flags & TEXTURE_MADE)
            texture.object()->~IconTexture();
    }

    template <class T> static void destroyAt(T *object) { object->~T(); }
};

/* The load of a picture. */
struct IconJob {
    union { char data[4780]; int key; };
    BufferRequest_089e1f70 request;
    Icon *icon;
    ListLink *node;                         /* the job's own node in the cache's list */

    IconJob() { data[0] = 0; icon = 0; node = 0; }
};

/* The load of the small file. */
struct SmallFile {
    char data[2204];
    BufferRequest_089e1f70 request;

    SmallFile() { data[0] = 0; }
};

/* An icon that a grid asked for; the first three members are its key. */
struct PendingIcon {
    int index;
    GridRange *range;
    RangeGrid *grid;
    Icon *icon;
    IconInfo info;

    PendingIcon() : range(0) {}
    PendingIcon(RangeGrid *g, GridRange *r, int i) : index(i), range(r), grid(g), icon(0) {}
};

/* The value type of std::map<PendingIcon *, bool>. */
struct PendingValue {
    PendingIcon *key;
    bool value;

    PendingValue(PendingIcon *k, bool v) : key(k), value(v) {}
};

typedef MapTree<PendingValue, SystemHeapNodes> PendingTree;
ERASE_INSTANCE(PendingValue, SystemHeapNodes, FUN_089e330c);

struct IconCacheManager;
extern IconCacheManager *DAT_08bf03d8;

extern "C" {
    TreeIterator FUN_089e2cd4(PendingTree *tree, PendingIcon *const &key);            /* find */

    void FUN_089d6d70(RangeGrid *grid, int x, int y, GridRange *range, const TbPlacement *old, bool force);
    void FUN_089d71ac(RangeGrid *grid, GridRange *range, TbCell *cell);
    void FUN_089e3cb0(IconCacheManager *cache, PendingIcon *key);
    void FUN_089e444c(IconCacheManager *cache);
    IconJob *FUN_089e304c(IconCacheManager *cache, Icon *icon);
    void FUN_089e3d90(IconCacheManager *cache, Icon *icon);
    void FUN_089e4e84(void *data, BufferRequest_089e1f70 *request, void *context);
    void FUN_089e4fe4(void *data, BufferRequest_089e1f70 *request, void *context);
}

/* std::map<PendingIcon *, bool>, ordered by the key's contents. */
struct PendingMap : OwningMap<PendingValue, SystemHeapNodes> {
    TreeIterator end() { return TreeIterator(&impl.header); }
    TreeIterator find(PendingIcon *const &key) { return FUN_089e2cd4(this, key); }
    TreeInsertion insert(const PendingValue &value);
};

template <class T>
struct Singleton_089e4698 {
    ~Singleton_089e4698() { DAT_08bf03d8 = 0; }
};

/* The pools and the lists of the cache: a base of its own, or 0x089e4698 comes out with other registers. */
struct IconCacheStore {
    AlignedPool<Icon> icons;
    AlignedPool<SmallFile> smallFiles;
    AlignedPool<IconJob> jobs;
    AlignedPool<PendingIcon> requests;
    void *unk_70;
    PendingMap pending;
    SystemList<Icon *> shown;               /* +0x8c */
    SystemList<IconJob *> loading;
    SystemList<PendingIcon *> asked;
    SystemList<PendingIcon *> waiting;      /* +0xa4: for their information */
    SystemList<PendingIcon *> known;        /* +0xac */
    SystemList<PendingIcon *> ready;        /* +0xb4: they have an Icon */
};

struct IconCacheManager : Singleton_089e4698<IconCacheManager>, IconCacheStore {
    /* Gives up the load of a picture. */
    void dropJob(IconJob *job)
    {
        if (!job)
            return;
        loading.erase(job->node);
        job->icon->job = 0;
        jobs.put(job);
    }

    ~IconCacheManager();
};

#endif
