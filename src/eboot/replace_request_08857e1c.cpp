/* LBPMATCH module=EBOOT.BIN start=0x08857e1c end=0x08857f50 symbol=FUN_08857e1c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_0887fcf0_0887fcf0.cpp; exact match verified; names and types await human review. */
#include "lbp/request_handle.h"

struct Entry_08857e1c : PostedRef {
    char unk_08[28];
    unsigned first, second;
};
struct Owner_08857e1c {
    char unk_00[212];
    unsigned arg;
    char unk_d8[464];
    Entry_08857e1c *entry;
    char unk_2ac[8];
    unsigned id, unk_2b8, option;
};
extern char DAT_08baf318[];
extern "C" void FUN_08888634(Entry_08857e1c **, unsigned, const char *, unsigned, unsigned);

extern "C" void FUN_08857e1c(Owner_08857e1c *self)
{
    Entry_08857e1c *result;
    char name[128];
    FUN_08ba0868(name, sizeof(name), DAT_08baf318, self->id, self->arg);
    Entry_08857e1c *entry = self->entry;
    FUN_08888634(&result, entry->first, name, self->option, entry->second);
    assignMessage(self->entry, result);
    releaseMessage(result);
}
