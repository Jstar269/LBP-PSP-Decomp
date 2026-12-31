#ifndef LBP_GAME_SELECTION_08819A40_H
#define LBP_GAME_SELECTION_08819A40_H
/* The object that holds what is selected and being edited: maps of things by key, lists of them, and what is shown. */
#include "lbp/game_heap.h"
#include "lbp/vector_types.h"
#include "lbp/resource_slot.h"
#include "lbp/list_assign_088adcb8.h"
#include "lbp/rbnode.h"

struct GameSelection;
struct KeyTree_08819a40;
struct TextKey;
struct SelectionObject_08819a40;
struct UndoHistory;

extern "C" {
    void FUN_08a9d390(void *text, unsigned value);
    void FUN_088050b8(void *);
    void FUN_08a9e0c4(void *);
    RbNode *FUN_08b89838(RbNode *);
    RbNode *FUN_08b898a0(RbNode *);
    void FUN_0881bdf8(GameSelection *);
    void FUN_08819a40(GameSelection *);
    RbNode *FUN_0880d434(KeyTree_08819a40 *, const unsigned &key);
}

/* The text of a key. */
struct Mem_08a9bff8 {
    long long unk_00[3];
    Mem_08a9bff8(unsigned value) { FUN_08a9d390(this, value); }
    ~Mem_08a9bff8();
};
inline void trace(const Mem_08a9bff8 &) {}

/* A key; its text is made and not used: what is left of a trace in the original. */
struct TextKey {
    unsigned value;
    TextKey(unsigned from) : value(from) { trace(Mem_08a9bff8(from)); }
};

struct PlainKey {
    unsigned value;
};

struct KeyEntry {
    unsigned key;
    SelectionObject_08819a40 *thing;
};
struct KeyNode_08819a40 : RbNode {
    KeyEntry entry;
};

struct KeyTree_08819a40 {
    unsigned compare;
    RbNode header;
    unsigned count;
};

#include "lbp/game_list_088adf30.h"

/* A counted resource reference that clears itself. */
struct GameRef {
    void *p;
    void clear()
    {
        void *old = p;
        p = 0;
        if (old)
            FUN_088050b8(old);
    }
    ~GameRef()
    {
        if (p)
            FUN_088050b8(p);
    }
};

/* An object that only shows its destructor here. */
template <void (*Destroy)(void *)>
struct DestroyedBy {
    ~DestroyedBy() { Destroy(this); }
};
extern "C" {
    void FUN_08828984(void *);
    void FUN_08837728(void *);
}
typedef DestroyedBy<FUN_08828984> Renderer_08819a40;
typedef DestroyedBy<FUN_08837728> Level_08819a40;
struct HeldResource;
struct DataBlock;
struct Voice;

struct GameSelection {
    int unk_00;
    Renderer_08819a40 *renderer;    /* +0x004 */
    int unk_08;
    HeldResource *holder;       /* +0x00c */
    int unk_10;
    GameRef unk_14;
    KeyTree_08819a40 first;              /* +0x018 */
    GameList<SelectionObject_08819a40 *> unk_30;
    KeyTree_08819a40 blocks_by_key;      /* +0x038 */
    GameList<DataBlock *> blocks; /* +0x050 */
    KeyTree_08819a40 second;             /* +0x058 */
    char unk_70[24];
    GameList<SelectionObject_08819a40 *> unk_88;
    KeyTree_08819a40 third;              /* +0x090 */
    GameList<int> unk_a8;
    char unk_b0[192];
    ResourceSlot slots[4];
    int loadedKind;
    char unk_184[24];
    int unk_19c;
    int state;                  /* +0x1a0 */
    int unk_1a4;
    int mode;                   /* +0x1a8 */
    PlainKey mode_key;             /* +0x1ac */
    int unk_1b0;
    Level_08819a40 *level;          /* +0x1b4 */
    char unk_1b8[44];
    int unk_1e4;
    char unk_1e8[40];
    ResourceSlot model;
    char unk_214[12];
    M4 transform;
    int unk_260;
    int previousKind, kind;
    bool unk_26c, unk_26d;
    char unk_26e[2];
    int unk_270;
    int unk_274;
    unsigned key_278;
    char unk_27c[40];
    int unk_2a4;
    bool unk_2a8;
    char unk_2a9[3];
    int unk_2ac, unk_2b0;
    char unk_2b4[48];
    void *unk_2e4;
    unsigned key_2e8;
    char unk_2ec[40];
    unsigned char unk_314;
    char unk_315[3];
    Voice *voice;               /* +0x318 */
    char unk_31c[156];
    unsigned char unk_3b8;
    char unk_3b9[3];
    unsigned key_3bc;
    char unk_3c0[180];
    int unk_474;
    char unk_478[48];
    unsigned key_4a8;
    char unk_4ac[320];
    KeyTree_08819a40 removed;            /* +0x5ec */
    char unk_604[56];
    unsigned char unk_63c;
};

/* The application object, as far as it is used here. */
struct GameApp {
    char unk_00[436];
    UndoHistory *history;
};
extern "C" GameApp *FUN_089ecaa8();

/* Something in the level that can be selected. */
struct ThingLink {
    char unk_00[20];
    struct ThingBody *body;
};
struct ThingState {
    int unk_00, unk_04;
    PlainKey key, other_key;
};
struct ThingMotion {
    char unk_00[124];
    unsigned flags;

    void setFlag(unsigned flag) { flags |= flag; }
};
struct ThingBody {
    char unk_00[612];
    ThingMotion motion;         /* +0x264 */
    char unk_2e4[24];
    int moved;                  /* +0x2fc */
};

struct SelectionObject_08819a40 {
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();  virtual void v4();
    virtual void v5();  virtual void v6();  virtual void v7();  virtual void v8();  virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36();
    virtual unsigned *flags();      /* +0x94 */
    virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual int mode();             /* +0xac */
    virtual bool canSelect();       /* +0xb0 */

    int id;                         /* +0x004 */
    char unk_08[144];
    int unk_98;
    char unk_9c[16];
    int pending;                    /* +0x0ac */
    void *highlight;                /* +0x0b0 */
    char unk_b4[8];
    ThingState *saved;              /* +0x0bc */
    char unk_c0[400];
    ThingLink *link;                /* +0x250 */
};

#endif
