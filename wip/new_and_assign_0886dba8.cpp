/* LBPMATCH module=EBOOT.BIN start=0x0886dba8 end=0x0886dc68 symbol=FUN_0886dba8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_delete_ref.h"

struct Object_0886dba8 : LockedDeleteRef {
    char unk_08[60];
};
struct Target_0886dba8 {
    virtual ~Target_0886dba8();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void refresh();
};
struct Holder_0886dba8 {
    char unk_00[68];
    Target_0886dba8 *current;
};
struct Handle_0886dba8 {
    LockedDeleteRef *p;
    Handle_0886dba8(LockedDeleteRef *value) : p(value) {}
    ~Handle_0886dba8() { releaseLockedRef(p); }
};
extern "C" void *FUN_08a9e838(unsigned);
extern "C" void FUN_0887367c(Object_0886dba8 *, unsigned);
extern "C" void FUN_0886daf8(Target_0886dba8 **, const Handle_0886dba8 &);

extern "C" void FUN_0886dba8(void *unused, unsigned count, Holder_0886dba8 *holder)
{
    Target_0886dba8 **slot = &holder->current;
    Object_0886dba8 *object = static_cast<Object_0886dba8 *>(FUN_08a9e838(sizeof(Object_0886dba8)));
    FUN_0887367c(object, count);
    {
        Handle_0886dba8 handle(object);
        FUN_0886daf8(slot, handle);
    }
    (*slot)->refresh();
}
// 1 word short: retail "mv s2,a2; ai s2,s2,68", ours one add. Tried pointer/reference local, base-class slot.
// near miss from lane ad1227-s02 (unreviewed)
