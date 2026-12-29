#ifndef LBP_LEVEL_SCREEN_089F39FC_H
#define LBP_LEVEL_SCREEN_089F39FC_H
/* The screens that load the parts of a level one after the other. Each finished file task starts the next. */
#include "lbp/resource_load_089f0fb8.h"
#include "lbp/content_hash.h"

/* What the level's resource carries: its kind and the name its files share. */
struct LevelInfo {
    char unk_00[16];
    int kind;            /* +0x10: 6 selects the second table of name endings */
    char unk_14[44];
    const char *name;    /* +0x40 */
};

struct LevelResource : SlotResource {
    LevelInfo *info() const { return static_cast<LevelInfo *>(payload); }
};

inline LevelInfo *levelInfo(const ResourceSlot &level) { return static_cast<LevelResource *>(level.ptr)->info(); }

struct ScreenBase {
    char unk_00[8];
    ResourceSlot source;   /* +0x08: the level */
    char unk_0c[24];
    int state;             /* +0x24 */

    ResourceSlot level() const { return ResourceSlot(source.ptr); }
};

/* The screen whose tasks end in 0x089f4648, 0x089f49e8, 0x089f3e04 and 0x089f39fc, in this order. The names are
 * aligned to 8 bytes, so the four bytes at +0x4c and +0xac are padding. */
struct LevelScreen : ScreenBase {
    Text firstName;             /* +0x28 */
    int firstSize;
    int firstTime;
    void *firstData;
    Text objectName;            /* +0x50: the file with the ending .obf or .object.biff */
    int objectSize;
    int objectTime;
    void *objectData;
    ContentHash digest;         /* +0x74 */
    Text packedName;            /* +0x88 */
    int packedSize;
    void *unk_a4;
    void *packedData;
    Text metaName;              /* +0xb0: the file with the ending .pmd or .meta.biff */
    int metaSize;
    void *metaData;
    int metaTime;
    void *unk_d4;
    ContentHash contentDigest;  /* +0xd8: the key of the level in the object of 0x08a50fbc */
    ResourceSlot content;       /* +0xec */
};

/* The screens whose tasks end in 0x089f2b64 and 0x089f560c. */
struct LevelPanel : ScreenBase {
    ResourceSlot content;     /* +0x28 */
    ResourceSlot index;       /* +0x2c: the file that names the content's digest */
    ContentHash digest;       /* +0x30 */
};

extern "C" {
    unsigned FUN_089ea564(int ending);                      /* number of a name ending, for levels of kind 6 */
    void FUN_089f38e0(LevelScreen *screen, int mode, int arg);   /* drops the content and reports the end */
}

/* Assigns the name of the level, still with the ending of its own file. */
inline void setName(Text &text, const char *name) { FUN_08a9c3ac(&text, name); }
#endif
