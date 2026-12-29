/* LBPMATCH module=EBOOT.BIN start=0x08972a54 end=0x08972b38 symbol=FUN_08972a54 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"

/* An object's 164 resources, looked up by the names in the table at 0x08bdb994. */
struct Library_08972a54 {
    char unk_00[12];
    ResourceSlot slots[164];
};
extern const char *const DAT_08bdb994[164];
extern "C" void FUN_08977f24();

extern "C" void FUN_08972a54(Library_08972a54 *self)
{
    for (int i = 0; i < 164; ++i)
        self->slots[i].load(DAT_08bdb994[i]);
    FUN_08977f24();
}
