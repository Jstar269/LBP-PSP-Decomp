/* LBPMATCH module=EBOOT.BIN start=0x088f0e00 end=0x088f0f0c symbol=FUN_088f0e00 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m16, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/service_status_flags.h"
#include "lbp/current_selection.h"

extern "C" void FUN_088f0a34(Screen_088ebf44 *);
extern "C" void FUN_088ecee8(Screen_088ebf44 *);

static inline void openRequest(Screen_088ebf44 *editor, const SelectionItem *item)
{
    int i = 0;
    if (item) {
        switch (item->kind) {
        case 1:
            i = 1;
        case 0:
            if (!editor->requests[i].busy) {
                FUN_088f0a34(editor);
                return;
            }
        }
    }
    SelectionRequest (&requests)[2] = editor->requests;
    for (i = 0; i < 2; ++i) {
        const SelectionRequest &request = requests[i];
        if (!request.busy) {
            FUN_088f0a34(editor);
            return;
        }
    }
}

extern "C" void FUN_088f0e00(Screen_088ebf44 *editor)
{
    if (!editor->unk_4c && !editor->requests[1].unk_08) {
        if (DAT_08bedb1c->isEnabled()) {
            openRequest(editor, static_cast<SelectionItem *>(DAT_08beed14->current()));
        }
    }
    FUN_088ecee8(editor);
}
// Register names only: retail keeps the request index of the switch and of the loop in the same register (a1), here they
// are v1 and a0. Ruled out: one shared index with and without a second reset, unsigned, a walking pointer.
// near miss from lane ad1227-m16 (unreviewed)
