/* LBPMATCH module=EBOOT.BIN start=0x0881a100 end=0x0881a260 symbol=FUN_0881a100 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_0880ae20.h"

typedef GameList<LinkedEntity *> LinkedList;
extern "C" {
    LinkedList FUN_08a74afc(LinkedEntity *root, int);
    LinkedList &FUN_0880fa30(LinkedList *to, const LinkedList &from);
    void FUN_08a63478(LinkedEntity *entity, int);
    void FUN_08a74f0c(LinkedEntity *entity, LinkedEntity *root);
    void FUN_08819a40(Selection *self);
}

extern "C" void FUN_0881a100(Selection *self, LinkedEntity *entity)
{
    LinkedList linked;
    bool grouped = false;
    LinkedEntity *root = 0;
    if (entity->children.size() || entity->parent) {
        root = entity->children.size() ? entity : entity->parent;
        FUN_0880fa30(&linked, FUN_08a74afc(root, 0));
        grouped = true;
    }
    FUN_08a63478(entity, self->unk_1a4);
    if (grouped)
        for (LinkedList::Place it = linked.begin(); it != linked.end(); ++it)
            FUN_08a74f0c(*it, root);
    if (self->unk_321)
        FUN_08819a40(self);
}
