/* LBPMATCH module=EBOOT.BIN start=0x08a916c8 end=0x08a917bc symbol=FUN_08a916c8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/clone_block_08a916c8.h"
struct Object_08a916c8 {
    const void *vtable;
    char unk_004[472];
    int unk_1dc, unk_1e0;
    Block_08a916c8 *block;
    bool unk_1e8;
    int unk_1ec;
    float unk_1f0;
    char unk_1f4[12];
};
extern "C" const char DAT_08bc9df8[];

extern "C" Object_08a916c8 *FUN_08a916c8(const Object_08a916c8 *self, void *context)
{
    Object_08a916c8 *copy = static_cast<Object_08a916c8 *>(FUN_08a9e838(sizeof(Object_08a916c8)));
    FUN_08a38dac(copy, 57);
    copy->vtable = DAT_08bc9df8;
    FUN_08a9a114(copy, self, context);
    copy->unk_1dc = self->unk_1dc;
    copy->unk_1e0 = self->unk_1e0;
    copy->unk_1f0 = self->unk_1f0;
    copy->unk_1e8 = false;
    copy->unk_1ec = 0;
    copy->block = new Block_08a916c8;
    int bank = FUN_08914e94(FUN_08914a7c(), DAT_08bef414);
    copy->block->mode.mode = 4;
    copy->block->bank.number = bank;
    return copy;
}
