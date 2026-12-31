#ifndef LBP_GLOBAL_08A50FBC_H
#define LBP_GLOBAL_08A50FBC_H

/* The object the accessor 0x08a50fbc returns: only the parts its users reach are known. */
#ifdef __cplusplus
#include "lbp/item_vector.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/std_vector.h"

template <class T> struct List_088adcb8;
struct PA_08a35074;         /* target_ids.h: the objects the world finds by an id */

#include "lbp/world_index_08a51dec.h"

typedef IdNode_08a51dec<PA_08a35074> ThingMapNode;
typedef IdMap_08a51dec<PA_08a35074> ThingMap;

/* All objects by id, and once more in one map for each type. */
struct ThingTables {
    ThingMap by_id;
    ThingMap by_type[59];
};

struct Global_08a50fbc {
    Global_08a50fbc();

    ThingTables live;
    bool use_pending;           /* +0x5a0: new objects go into the second set of tables */
    ThingTables pending;        /* +0x5a4 */
    List_088adcb8<int> *unk_b44;    /* object ids, on the heap; 0 when there is none */
    char unk_b48[12];
    VectorStorage<PA_08a35074 *> registered;    /* +0xb54 */
    ItemVector<PA_08a35074> queues[2];      /* +0xb60 */
    int queue;                  /* +0xb78: the one in use */
    int sub_b7c;
    char unk_b80[160];
    int sub_c20;
    char unk_c24[16];
    bool unk_c34;
    ItemVector<PA_08a35074> active;         /* +0xc38 */
    IdMap_08a51dec<Template_08a51dec> templates;
    IdMap_08a51dec<Template_08a51dec> staged_templates;
};

extern "C" Global_08a50fbc *FUN_08a50fbc();
#else
struct Global_08a50fbc {
    char unk_0[2884];
    void *unk_b44;
    char unk_b48[52];
    int sub_b7c;
    char unk_b80[160];
    int sub_c20;
};

extern struct Global_08a50fbc *FUN_08a50fbc(void);
#endif

#endif
