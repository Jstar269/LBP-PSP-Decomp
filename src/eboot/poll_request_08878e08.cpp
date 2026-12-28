/* LBPMATCH module=EBOOT.BIN start=0x08878e08 end=0x08878ea8 symbol=FUN_08878e08 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: volatile completion byte (keeps the separate address add); exact match verified; names and types await human review. */
#include "lbp/done_flag_08864658.h"

struct Obj_08878e08 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual bool complete();
    virtual void finish();
    char unk_04[8];
    DoneFlag_08864658 flag;
    char unk_18[168];
    bool (*poll)(Obj_08878e08 *);
    int state;
};
extern "C" int FUN_088825ec(int);
extern "C" int FUN_08882600(int);

extern "C" bool FUN_08878e08(Obj_08878e08 *self)
{
    DoneFlag_08864658 *flag = &self->flag;
    if (flag->done && self->complete()) {
        self->finish();
        return true;
    }
    return self->state != 3 && !FUN_088825ec(self->state) ? !FUN_08882600(self->state) : self->poll(self);
}
