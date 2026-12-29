/* LBPMATCH module=EBOOT.BIN start=0x08a71d2c end=0x08a71dec symbol=FUN_08a71d2c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra, revised by Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/node_08a603bc.h"

struct Handler_08a71d2c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void reset();
    char pad_04[188];
};
extern "C" Handler_08a71d2c *FUN_08adb810(unsigned, unsigned, int, int);
extern "C" void FUN_08a71ca4(Handler_08a71d2c *, int, int);
extern "C" PhysWorld_08a12b64 *FUN_08a10f1c();
extern "C" void FUN_08a12ec0(PhysWorld_08a12b64 *, void *, Node_08a603bc *, Handler_08a71d2c *, int, int);
extern "C" void FUN_08a0fef0(Body_08a0febc *, unsigned);

extern "C" void FUN_08a71d2c(Node_08a603bc *self)
{
    if (self->handler) {
        self->handler->reset();
        return;
    }
    Handler_08a71d2c *handler = FUN_08adb810(sizeof(Handler_08a71d2c), 16, 0, 0);
    FUN_08a71ca4(handler, 0, 0);
    self->handler = handler;
    PhysWorld_08a12b64 *world = FUN_08a10f1c();
    FUN_08a12ec0(world, FUN_08a10f1c()->unk_2068, self, self->handler, 0, -1);
    FUN_08a0fef0(self->v37(), 0x400);
}
