/* LBPMATCH module=EBOOT.BIN start=0x08a93954 end=0x08a93c10 symbol=FUN_08a93954 lang=c++ cc=gcc404xs-O2 bss=0x08bf7774 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the destructors are written as functions that store the virtual table. */
/* A run: the inline virtual functions of a joint class (virtual table 0x08bca1d0), which end one object file, and the static initialiser that
   starts the next one. A real class puts its inline functions behind the initialiser, so one source can't hold both that way. */
#include "lbp/static_holder.h"

struct RbTree;
struct Joint_08a93954;
struct JointOps_08a93954 {
    char unk_00[16];
    void (*slot_10)(Joint_08a93954 *self);
    void (*slot_14)(Joint_08a93954 *self);
};
struct Joint_08a93954 {
    const JointOps_08a93954 *ops;
};

extern "C" {
    extern const JointOps_08a93954 DAT_08bca1d0;
    void FUN_08a0a754(Joint_08a93954 *self, RbTree *copies, int unk_2, int unk_3);   /* the base class's function */
    void FUN_08a0a8ec(Joint_08a93954 *self);   /* the base class's destructor */

    void FUN_08a93954(Joint_08a93954 *self) { self->ops->slot_10(self); }

    void FUN_08a93964(Joint_08a93954 *self) { self->ops->slot_14(self); }

    void FUN_08a93974(Joint_08a93954 *self, RbTree *copies, int unk_2, int unk_3) { FUN_08a0a754(self, copies, unk_2, unk_3); }

    void FUN_08a9397c(Joint_08a93954 *self)
    {
        self->ops = &DAT_08bca1d0;
        FUN_08a0a8ec(self);
    }

    void FUN_08a9398c(Joint_08a93954 *self)
    {
        self->ops = &DAT_08bca1d0;
        FUN_08a0a8ec(self);
        operator delete(self);
    }
}

float DAT_08bf778c = dyn(-3.40282347e38f);
int DAT_08bf7788 = dyn(9);
int DAT_08bf7784 = dyn(13);
int DAT_08bf7780 = dyn(25);
int DAT_08bf777c = dyn(6);
int DAT_08bf7778 = dyn(15);
int DAT_08bf7774 = dyn(15);

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
