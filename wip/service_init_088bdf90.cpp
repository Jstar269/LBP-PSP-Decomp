/* LBPMATCH module=EBOOT.BIN start=0x088bdf90 end=0x088be314 symbol=FUN_088bdf90 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/rd3b_list.h"

extern "C" {
    void FUN_08a2d090(void *p);
    void scePowerSetClockFrequency350(int cpu, int bus, int gpu);
    void FUN_089727c4(void *table);
    void FUN_089726ec(void *table);
    void *FUN_08aaab30(void *mgr, const void *path);
    void *FUN_08adbb84(void *heap, unsigned size);
    void FUN_08b88fac(void *node, void *list);
    void FUN_088050b8(void *obj);
    void FUN_088bcce4(void *self);
    void FUN_0883c3b4(void *tree);
    void FUN_088be314(void);
    void FUN_088be964(void);
}

inline void *&resources() { static void *table; return table; }
inline void *&resource_manager() { static void *manager; return manager; }
inline void *&game_heap() { static void *heap; return heap; }

struct ResObj_088bdf90 {
    unsigned char pad_00[8];
    int count;
    unsigned char pad_0c[8];
    int lock;

    void retain()
    {
        FUN_08ad3088(&lock);
        ++count;
        FUN_08ad2810(&lock);
    }
};

struct ResRef_088bdf90 {
    ResObj_088bdf90 *p;
    ResRef_088bdf90(ResObj_088bdf90 *o) : p(o) { if (p) p->retain(); }
    ~ResRef_088bdf90() { if (p) FUN_088050b8(p); }
};

struct ResNode_088bdf90 : ListLink {
    ResRef_088bdf90 ref;
};

struct Task_088bdf90 : LockedRef {
    unsigned char pad_08[0x30];
    void (*callback)(void);
    void *owner;
    unsigned char pad_40[0x2c];
    void *target;
};

struct TaskHandle_088bdf90 {
    Task_088bdf90 *p;

    ~TaskHandle_088bdf90() { releaseMessage(p); }
    TaskHandle_088bdf90 &operator=(const TaskHandle_088bdf90 &o)
    {
        assignMessage(p, o.p);
        return *this;
    }
    Task_088bdf90 *operator->() { return p; }
};

extern "C" TaskHandle_088bdf90 FUN_0883c534();

struct GlobalState_088bdf90 {
    unsigned char pad_00[0x614];
    int lock;
    unsigned char pad_618[0x98];
    unsigned char flags[2];
    unsigned char pad_6b2[0x42];
    unsigned char enabled;
};

extern void *DAT_08bee560;
extern GlobalState_088bdf90 *DAT_08bedb1c;
extern const void *const *DAT_08bdb294[2];

struct Owner_088bdf90 {
    unsigned char pad_00[0x14];
    unsigned char tree_14[0x18];
    ListLink lists[2];
    unsigned char pad_3c[0x54];
    TaskHandle_088bdf90 task_90;
    TaskHandle_088bdf90 task_94;
    unsigned char pad_98[0x28];
    int target_c0;
};

inline void *operator new(unsigned, void *p) throw() { return p; }

extern "C" void FUN_088bdf90(Owner_088bdf90 *self)
{
    FUN_08a2d090(DAT_08bee560);
    scePowerSetClockFrequency350(333, 333, 166);
    FUN_089727c4(resources());
    FUN_089726ec(resources());

    GlobalState_088bdf90 *g = DAT_08bedb1c;
    FUN_08ad3088(&g->lock);
    unsigned char enabled = g->enabled;
    FUN_08ad2810(&g->lock);
    if (enabled) {
        for (int i = 0; i < 2; ++i) {
            FUN_08ad3088(&g->lock);
            g->flags[i] |= 4;
            FUN_08ad2810(&g->lock);
        }
    }

    for (int i = 0; i < 2; ++i) {
        if (DAT_08bdb294[i]) {
            for (int j = 0; DAT_08bdb294[i][j]; ++j) {
                ResObj_088bdf90 *obj = static_cast<ResObj_088bdf90 *>(FUN_08aaab30(resource_manager(), DAT_08bdb294[i][j]));
                ResRef_088bdf90 ref(obj);
                ResNode_088bdf90 *node = static_cast<ResNode_088bdf90 *>(FUN_08adbb84(game_heap(), sizeof(ResNode_088bdf90)));
                new (&node->ref) ResRef_088bdf90(obj);
                FUN_08b88fac(node, &self->lists[i]);
            }
        }
    }

    FUN_088bcce4(self);
    self->task_90 = FUN_0883c534();
    self->task_90->callback = FUN_088be314;
    self->task_90->owner = self;
    self->task_90->target = &self->target_c0;
    self->task_94 = FUN_0883c534();
    self->task_94->callback = FUN_088be964;
    self->task_94->owner = self;
    self->task_94->target = &self->target_c0;
    FUN_0883c3b4(self->tree_14);
}
// NEAR 17 words (225/225): sw ra,48(sp) prologue schedule; list base anchored at s3+32 (+12) instead of s3+44; task->target/owner store order around jal 883c534. Ruled out: flat pad, list pointer increment, callback/owner/target permutations.
// near miss from lane ad1227-b06 (unreviewed)
