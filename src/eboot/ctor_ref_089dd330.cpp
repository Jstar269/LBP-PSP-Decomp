/* LBPMATCH module=EBOOT.BIN start=0x089dd330 end=0x089dd3a8 symbol=FUN_089dd330 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/widget_resource_cleanup.h"
#include "lbp/message_handle.h"

extern void *DAT_08bc1aa8[];
extern "C" void FUN_089d377c(MessageListWidget *, int, int, MessageHandle, int);

extern "C" void FUN_089dd330(ResourceWidget<68> *self, int a1, int a2, const MessageHandle &ref, int a4)
{
    FUN_089d377c(&self->base, a1, a2, ref, a4);
    self->base.base.vt = DAT_08bc1aa8;
    self->unk_40 = 0;
    self->resource = 0;
    self->unk_48 = 0;
    self->unk_4c = 0;
    self->unk_4d = 0;
}
