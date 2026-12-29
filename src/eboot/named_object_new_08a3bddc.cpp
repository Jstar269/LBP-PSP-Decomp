/* LBPMATCH module=EBOOT.BIN start=0x08a3bddc end=0x08a3be68 symbol=FUN_08a3bddc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"

struct NamedObject_08a3bddc {
    char unk_00[528];
    NamedObject_08a3bddc(int name);
};
extern NamedObject_08a3bddc *DAT_08bf6c54;

/* Makes the object for a name's hash and keeps it as the current one. */
extern "C" NamedObject_08a3bddc *FUN_08a3bddc(const char *name)
{
    int hash = FUN_08a9d790(name);
    ignore(name);
    NamedObject_08a3bddc *made = new NamedObject_08a3bddc(hash);
    DAT_08bf6c54 = made;
    return made;
}
