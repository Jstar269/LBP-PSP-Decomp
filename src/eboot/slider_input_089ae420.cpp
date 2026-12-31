/* LBPMATCH module=EBOOT.BIN start=0x089ae420 end=0x089ae5bc symbol=FUN_089ae420 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b20, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Moves a slider one step down or up and tells its listeners the new value. */
#include "lbp/message_handle.h"
#include "lbp/selection_message_0896270c.h"

struct ValueRange_089ae420 {
    virtual void v0();
    virtual void v1();
    virtual float valueAt(float position);
};
struct Slider_089ae420 : MessageSender {
    int unk_0c[23];
    int id;                           /* +0x68 */
    int unk_6c;
    float position;                   /* +0x70 */
    int unk_74[6];
    ValueRange_089ae420 *range;       /* +0x8c */
};
extern "C" {
    bool FUN_08825f20(ValueRange_089ae420 *, float *, int);
    bool FUN_08825e34(ValueRange_089ae420 *, float *, int);
    void FUN_089ada48(Slider_089ae420 *);
    MessageHandle FUN_0899f628(int, const Body_0896270c &);
}

extern "C" int FUN_089ae420(Slider_089ae420 *self, const InputEvent_08974660 *input)
{
    bool moved;
    if (input->flags & 4)
        moved = FUN_08825f20(self->range, &self->position, 1);
    else if (input->flags & 2)
        moved = FUN_08825e34(self->range, &self->position, 1);
    else
        return 1;
    if (!moved)
        return 1;
    FUN_089ada48(self);
    self->send(FUN_0899f628(12000, Body_0896270c(self->range->valueAt(self->position), self->id)));
    return 0;
}
