/* LBPMATCH module=EBOOT.BIN start=0x088c88c4 end=0x088c8c94 symbol=FUN_088c88c4 lang=c++ cc=gcc404xs-Os */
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
    void FUN_088c6eb0(void *self);
    void FUN_0883c3b4(void *tree);
    void FUN_088c7cb8(void);
    void FUN_088c8684(void);
}

inline void *&resources() { static void *table; return table; }
inline void *&resource_manager() { static void *manager; return manager; }
inline void *&game_heap() { static void *heap; return heap; }

struct ResObj_088c88c4 {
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

struct ResRef_088c88c4 {
    ResObj_088c88c4 *p;
    ResRef_088c88c4() : p(0) {}
    ResRef_088c88c4(ResObj_088c88c4 *o) : p(o) { if (p) p->retain(); }
    ~ResRef_088c88c4() { if (p) FUN_088050b8(p); }
    ResRef_088c88c4 &operator=(const ResRef_088c88c4 &o)
    {
        if (o.p) o.p->retain();
        ResObj_088c88c4 *old = p;
        p = o.p;
        if (old) FUN_088050b8(old);
        return *this;
    }
};

struct ResNode_088c88c4 : ListLink {
    ResRef_088c88c4 ref;
};

struct Task_088c88c4 : LockedRef {
    unsigned char pad_08[0x30];
    void (*callback)(void);
    void *owner;
    unsigned char pad_40[0x2c];
    void *target;
};

struct TaskHandle_088c88c4 {
    Task_088c88c4 *p;

    ~TaskHandle_088c88c4() { releaseMessage(p); }
    TaskHandle_088c88c4 &operator=(const TaskHandle_088c88c4 &o)
    {
        assignMessage(p, o.p);
        return *this;
    }
    Task_088c88c4 *operator->() { return p; }
};

extern "C" TaskHandle_088c88c4 FUN_0883c534();

extern void *DAT_08bee6b4;
extern const void *DAT_08bdb2ac[3];
extern const void *const *DAT_08bdb2b8[2];

struct Owner_088c88c4 {
    unsigned char pad_00[0x14];
    unsigned char tree_14[0x18];
    ResRef_088c88c4 icons[3];
    unsigned char pad_38[0x10];
    ListLink lists[2];
    unsigned char pad_58[0x6c];
    TaskHandle_088c88c4 task_c4;
    TaskHandle_088c88c4 task_c8;
    unsigned char pad_cc[0x34];
    int target_100;
};

inline void *operator new(unsigned, void *p) throw() { return p; }

extern "C" void FUN_088c88c4(Owner_088c88c4 *self)
{
    FUN_08a2d090(DAT_08bee6b4);
    scePowerSetClockFrequency350(333, 333, 166);
    FUN_089727c4(resources());
    FUN_089726ec(resources());

    for (int i = 0; i < 3; ++i) {
        ResObj_088c88c4 *obj = static_cast<ResObj_088c88c4 *>(FUN_08aaab30(resource_manager(), DAT_08bdb2ac[i]));
        ResRef_088c88c4 ref(obj);
        self->icons[i] = ref;
    }

    for (int i = 0; i < 2; ++i) {
        if (DAT_08bdb2b8[i]) {
            for (int j = 0; DAT_08bdb2b8[i][j]; ++j) {
                ResObj_088c88c4 *obj = static_cast<ResObj_088c88c4 *>(FUN_08aaab30(resource_manager(), DAT_08bdb2b8[i][j]));
                ResRef_088c88c4 ref(obj);
                ResNode_088c88c4 *node = static_cast<ResNode_088c88c4 *>(FUN_08adbb84(game_heap(), sizeof(ResNode_088c88c4)));
                new (&node->ref) ResRef_088c88c4(obj);
                FUN_08b88fac(node, &self->lists[i]);
            }
        }
    }

    self->task_c4 = FUN_0883c534();
    self->task_c4->owner = self;
    self->task_c4->callback = FUN_088c7cb8;
    self->task_c4->target = &self->target_100;
    self->task_c8 = FUN_0883c534();
    self->task_c8->owner = self;
    self->task_c8->callback = FUN_088c8684;
    self->task_c8->target = &self->target_100;
    FUN_088c6eb0(self);
    FUN_0883c3b4(self->tree_14);
}
// NEAR 18 words (244/244): same three diffs as 0x088bdf90 (prologue sw s3/ra, list base s3+64 (+8) vs s3+72, task->target/owner store order around jal 883c534). Ruled out: list pointer increment, callback/owner/target permutations.
// near miss from lane ad1227-b06 (unreviewed)
