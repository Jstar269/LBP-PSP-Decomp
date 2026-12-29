/* LBPMATCH module=EBOOT.BIN start=0x08a63650 end=0x08a636d0 symbol=FUN_08a63650 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p14, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/node_08a603bc.h"
extern "C" void FUN_08a739a8(Node_08a603bc *, void *, NodeRef_08a603bc *, unsigned char, unsigned char);
extern "C" void FUN_08a62f40(Node_08a603bc *, NodeRef_08a603bc *);

extern "C" void FUN_08a63650(NodeWithPart_08a603bc *self, void *matrix, NodeRef_08a603bc *context,
                      unsigned char first, unsigned char second)
{
    FUN_08a739a8(self, matrix, context, first, second);
    self->part.clear();
    FUN_08a62f40(self, context);
}

// 32/32 words. The indirect destructor load and jalr at +0x4c and +0x50 use v0 instead of v1.
// Tried assignment of an empty reference, explicit release, virtual methods, argument and return types, and -O2.
// near miss from lane ad1229-p14 (unreviewed)
