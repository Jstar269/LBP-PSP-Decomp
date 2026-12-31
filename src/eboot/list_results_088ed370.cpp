/* LBPMATCH module=EBOOT.BIN start=0x088ed370 end=0x088ed578 symbol=FUN_088ed370 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Turns the pending identifiers into items of the search's second query and shows its items. */
#include "lbp/current_selection.h"
#include "lbp/dat_08beed8c.h"
#include "lbp/locked_message_ref.h"
#include "lbp/rd4d_locked.h"

/* A counted object whose name stands at +12. */
struct Named_088ed370 : LockedRef {
    char unk_08[4];
    char name[1];
};
struct NamedRef_088ed370 {
    Named_088ed370 *object;
    ~NamedRef_088ed370() { releaseMessage(object); }
};
extern Rd4dLocked30 *DAT_08bedc38;
extern Rd4dLocked2c *DAT_08bedc34;
extern int DAT_08beedd8;
extern "C" {
    NamedRef_088ed370 FUN_08885bc4(Rd4dLocked30 *table, const SelectionKey *id);
    NamedRef_088ed370 FUN_08898558(Rd4dLocked2c *table, const SelectionKey *id);
    bool FUN_088e19d0(Dat08beed8c *search, Named_088ed370 *object);
    SelectionItem *FUN_088da4ec(SelectionManager *manager, const SelectionKey *id, Named_088ed370 *object, const char *name);
    void FUN_088d7fc4(SelectionManager *manager);
    void FUN_088e720c(Screen_088ebf44 *editor, int from, int count);
    void FUN_088ed040(Screen_088ebf44 *editor, bool on);
    void FUN_088e451c(Dat08beed8c *search);
}

extern "C" void FUN_088ed370(Screen_088ebf44 *self)
{
    ListLink &pending = self->list_130;
    for (ListLink *at = pending.next; at != &pending; at = at->next) {
        SelectionKey id = ValueList<SelectionKey>::valueOf(at);
        NamedRef_088ed370 object = FUN_08885bc4(DAT_08bedc38, &id);
        if (object.object && !FUN_088e19d0(DAT_08beed8c, object.object)) {
            NamedRef_088ed370 named = FUN_08898558(DAT_08bedc34, &id);
            SelectionItem *item = FUN_088da4ec(DAT_08beed14, &id, object.object, named.object ? named.object->name : 0);
            Dat08beed8c *search = DAT_08beed8c;
            search->search.items.push_back(item);
            search->search.count++;
        }
    }
    self->unk_4c = SCREEN_STATE_5;
    FUN_088d7fc4(DAT_08beed14);
    FUN_088e720c(self, 0, 10 - DAT_08beedd8);
    FUN_088ed040(self, false);
    FUN_088e451c(DAT_08beed8c);
    ValueList<SelectionKey>::clear(pending);
}
