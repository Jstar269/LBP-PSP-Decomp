/* LBPMATCH module=EBOOT.BIN start=0x08a92d18 end=0x08a92e24 symbol=FUN_08a92d18 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the block's kind is stored again after its constructor has set it */
#include "lbp/clone_block_08a916c8.h"
struct Object_08a92d18 {
    const void *vtable;
    char unk_004[432];
    int unk_1b4, unk_1b8;
    Block_08a916c8 *block;
    bool unk_1c0;
    int unk_1c4;
    bool unk_1c8;
    int unk_1cc;
};
extern "C" {
    extern const char DAT_08bca7e0[], DAT_08bc9f80[];
    void FUN_08a9964c(void *copy, const void *from, void *context);
    void *FUN_0891a58c();
    void FUN_08919dc8(void *, void *);
}

extern "C" Object_08a92d18 *FUN_08a92d18(const Object_08a92d18 *self, void *context)
{
    Object_08a92d18 *copy = static_cast<Object_08a92d18 *>(FUN_08a9e838(sizeof(Object_08a92d18)));
    FUN_08a38dac(copy, 58);
    copy->vtable = DAT_08bca7e0;
    FUN_08919dc8(FUN_0891a58c(), copy);
    copy->vtable = DAT_08bc9f80;
    FUN_08a9964c(copy, self, context);
    copy->unk_1b4 = self->unk_1b4;
    copy->unk_1b8 = self->unk_1b8;
    Block_08a916c8 *block = new Block_08a916c8;
    copy->unk_1c4 = 0;
    copy->block = block;
    block->kind = 79;
    copy->unk_1c0 = false;
    copy->unk_1c8 = false;
    int bank = FUN_08914e94(FUN_08914a7c(), DAT_08bef414);
    copy->block->mode.mode = 4;
    copy->block->bank.number = bank;
    return copy;
}
