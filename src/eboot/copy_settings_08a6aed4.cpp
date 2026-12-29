/* LBPMATCH module=EBOOT.BIN start=0x08a6aed4 end=0x08a6af4c symbol=FUN_08a6aed4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/node_08a603bc.h"
extern "C" void FUN_08a5f3dc(Node_08a603bc *, const Node_08a603bc *, void *);

extern "C" void FUN_08a6aed4(NodeSettings_08a603bc *self, const NodeSettings_08a603bc *source, void *context)
{
    FUN_08a5f3dc(self, source, context);
    self->unk_231 = source->unk_231;
    self->unk_232 = source->unk_232;
    self->unk_233 = source->unk_233;
    self->unk_234 = source->unk_234;
    self->unk_238 = source->unk_238;
    self->unk_23c = source->unk_23c;
    self->unk_240 = source->unk_240;
    self->unk_244 = source->unk_244;
    self->unk_248 = source->unk_248;
}
