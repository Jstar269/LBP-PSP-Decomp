/* LBPMATCH module=EBOOT.BIN start=0x08914e94 end=0x08914f68 symbol=FUN_08914e94 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/sound_bank_ref_08914c70.h"

/* The loaded bank of an id, or 0. Its callers keep the bank as a number. */
extern "C" int FUN_08914e94(AudioManager *self, int id)
{
    ListLink &list = self->banks;
    for (BankNode *node = static_cast<BankNode *>(list.next); node != &list; node = static_cast<BankNode *>(node->next)) {
        BankRef ref(node->ref);
        SoundBank *bank = ref.bank();
        if (bank->id == id)
            return reinterpret_cast<int>(bank);
    }
    return 0;
}
