/* LBPMATCH module=EBOOT.BIN start=0x08815eb0 end=0x08815fdc symbol=FUN_08815eb0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entity_08805688.h"

/* The state that a target's id is mapped to. */
struct TargetState {
    int *data;
};
struct Targets_08815eb0 {
    char unk_00[24];
    IdMap<LinkedEntity *> entities;
    char unk_30[8];
    IdMap<TargetState *> states;
};
extern "C" {
    void FUN_0880eb6c(Targets_08815eb0 *self);
    void FUN_088158ac(Targets_08815eb0 *self, SceneObject *entity, int);
    void FUN_08810f80(IdMap<TargetState *> *map);
}

/* Lets go of every target, those that hang below one included, and forgets them. */
extern "C" void FUN_08815eb0(Targets_08815eb0 *self, bool linked)
{
    FUN_0880eb6c(self);
    for (IdMap<LinkedEntity *>::Place it = self->entities.begin(); it != self->entities.end(); ++it) {
        LinkedEntity *entity = it->second;
        FUN_08a9d390(it->first);
        FUN_088158ac(self, entity, 0);
        if (linked && entity->children.size())
            for (GameList<LinkedEntity *>::Place child = entity->children.begin(); child != entity->children.end(); ++child)
                FUN_088158ac(self, *child, 0);
    }
    for (IdMap<TargetState *>::Place it = self->states.begin(); it != self->states.end(); ++it) {
        IdPair<TargetState *> &state = *it;
        delete[] state.second->data;
        delete state.second;
    }
    FUN_08810f80(&self->states);
}
