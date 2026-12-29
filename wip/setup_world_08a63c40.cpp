/* LBPMATCH module=EBOOT.BIN start=0x08a63c40 end=0x08a64018 symbol=FUN_08a63c40 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/two_vptr_bases.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/phys_world_08a12b64.h"

union Clock_08a63c40 {
    unsigned long long ticks;
    struct { unsigned low, high; };
};
struct Request_08a63c40 {
    int unk_00;
    int unk_04;
    Clock_08a63c40 time;
};
struct Owner_08a63c40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void submit(void (*)(), Request_08a63c40 *, int, int);
};

struct CacheA_08a63c40 {
    CacheA_08a63c40();
    ~CacheA_08a63c40();
    char pad_00[44];
};
struct CacheB_08a63c40 {
    CacheB_08a63c40();
    ~CacheB_08a63c40();
    char pad_00[32];
};

struct Object_08a63c40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void firstPass();
    virtual void secondPass();
    char pad_04[60];
    int stage;
};
struct Entry_08a63c40 : RbNode {
    int key;
    Object_08a63c40 *object;
};
struct Callback_08a63c40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void run();
};
struct Hook_08a63c40 {
    char pad_00[8];
    Callback_08a63c40 *callback;
};
struct ObjectMap_08a63c40 {
    RbTree tree;
};
struct ObjectMaps_08a63c40 {
    char pad_00[24];
    ObjectMap_08a63c40 byKind[121];
};
struct World_08a63c40 {
    // The map array lies in the opaque prefix of the shared world layout.
    union {
        Global_08a50fbc global;
        ObjectMaps_08a63c40 objects;
    };
    int unk_c24;
    Hook_08a63c40 *hook;
};

extern unsigned char DAT_08bf701c;
extern CacheA_08a63c40 *DAT_08bee43c;
extern CacheB_08a63c40 *DAT_08bee424;
extern Dat08bf03b8 *DAT_08bf03b8;
extern const int DAT_08bc60dc[59];
extern "C" {
    void FUN_089eebc8();
    void FUN_08950f50();
    void FUN_08950f34(int);
    void FUN_08a7f4e8();
    int sceKernelGetSystemTime(Clock_08a63c40 *);
    void FUN_08953ef8();
    void FUN_089eea3c();
    RbNode *FUN_08b898a0(RbNode *);
    void FUN_08a52fc4(World_08a63c40 *);
    PhysWorld_08a12b64 *FUN_08a10f1c();
    void FUN_08a131c0(PhysWorld_08a12b64 *);
    void FUN_08950f58();
    void *FUN_0896f064(Dat08bf03b8 *);
    void FUN_08997414(void *);
    void FUN_08a521cc(World_08a63c40 *);
    void FUN_08a5225c(World_08a63c40 *);
    void FUN_08a3bc9c(const char *);
    void FUN_08a3bddc(const char *);
    void FUN_08a3f7e4(void *);
    void FUN_08a802b8();
}

static inline World_08a63c40 *getWorld() { return reinterpret_cast<World_08a63c40 *>(FUN_08a50fbc()); }

struct Iterator_08a63c40 {
    RbNode *node;
    explicit Iterator_08a63c40(RbNode *n) : node(n) {}
    Iterator_08a63c40 &operator++() { node = FUN_08b898a0(node); return *this; }
    bool operator!=(const Iterator_08a63c40 &other) const { return node != other.node; }
    Object_08a63c40 *operator*() const { return static_cast<Entry_08a63c40 *>(node)->object; }
};

extern "C" void FUN_08a63c40(Owner_08a63c40 *self)
{
    DAT_08bf701c = 0;
    FUN_089eebc8();
    FUN_08950f50();
    Request_08a63c40 request;
    request.unk_00 = 0;
    request.unk_04 = 0;
    FUN_08950f34(1);
    FUN_08a7f4e8();
    sceKernelGetSystemTime(&request.time);
    request.time.low = (request.time.high << 23) | (request.time.low >> 9);
    request.time.high = 0;
    request.time.low = (int)(request.time.low * 0.512f);
    self->submit(FUN_08953ef8, &request, 0, 1);
    FUN_089eea3c();

    if (!DAT_08bee43c)
        DAT_08bee43c = new CacheA_08a63c40;
    if (!DAT_08bee424)
        DAT_08bee424 = new CacheB_08a63c40;
    for (int i = 0; i < 59; ++i) {
        ObjectMap_08a63c40 &map = getWorld()->objects.byKind[DAT_08bc60dc[i]];
        for (Iterator_08a63c40 it(map.tree.header.left), end(&map.tree.header); it != end; ++it) {
            Object_08a63c40 *object = *it;
            if (object->stage < 2)
                object->firstPass();
        }
    }
    FUN_08a52fc4(getWorld());
    FUN_08a131c0(FUN_08a10f1c());

    for (int i = 0; i < 59; ++i) {
        ObjectMap_08a63c40 &map = getWorld()->objects.byKind[DAT_08bc60dc[i]];
        for (Iterator_08a63c40 it(map.tree.header.left); it.node != &map.tree.header; ++it) {
            Object_08a63c40 *object = *it;
            if (object->stage < 3)
                object->secondPass();
        }
    }
    if (DAT_08bee43c) {
        delete DAT_08bee43c;
        DAT_08bee43c = 0;
    }
    if (DAT_08bee424) {
        delete DAT_08bee424;
        DAT_08bee424 = 0;
    }
    FUN_08950f58();
    FUN_08997414(FUN_0896f064(DAT_08bf03b8));
    FUN_08a521cc(getWorld());
    FUN_08a5225c(getWorld());
    FUN_08a3bc9c("Cam");
    FUN_08a3bddc("GameCam");
    DAT_08bf701c = 0;
    FUN_08a3f7e4(&getWorld()->global.sub_c20);
    if (getWorld()->hook->callback)
        getWorld()->hook->callback->run();
    FUN_08a802b8();
}

// 246/246 words. Saved registers for the two cache pointers and the kind table differ from +0xc4.
// Indexed loops and split clock words fixed the traversal and time calculation. Tried pointer loops, iterator ends, cache accessors and call signatures.
// near miss from lane ad1229-p14 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 19 words differed in the lane
