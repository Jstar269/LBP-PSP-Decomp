/* LBPMATCH module=EBOOT.BIN start=0x08914c70 end=0x08914d8c symbol=FUN_08914c70 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_bank_ref_08914c70.h"

extern "C" void FUN_08914484(ListLink *, const BankRef &);

/* Takes the bank of an id out of the list. */
extern "C" void FUN_08914c70(AudioManager *self, int id)
{
    ListLink &list = self->banks;
    BankRef found;
    for (BankNode *node = static_cast<BankNode *>(list.next), *last = static_cast<BankNode *>(&list); node != last; node = static_cast<BankNode *>(node->next)) {
        BankRef ref(node->ref);
        if (ref.bank()->id == id)
            found = ref;
    }
    if (found != 0)
        FUN_08914484(&list, found);
}
