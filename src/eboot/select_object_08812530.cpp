/* LBPMATCH module=EBOOT.BIN start=0x08812530 end=0x08812668 symbol=FUN_08812530 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the two insertions answer different types only so that their results keep separate stack slots; names and types await human review. */
#include "lbp/selection_0880ae20.h"

struct Joint;
struct Group;
/* What the tree of one kind of value answers to an insertion: the place, and whether the value is new. */
template <class Value> struct TreePlace {
    TreeIterator at;
    bool added;
    TreePlace(const TreeIterator &place, const bool &is_new) : at(place), added(is_new) {}
};
/* What the map's own insert answers. */
template <class Value> struct Placed {
    TreeIterator at;
    bool added;
    Placed(const TreePlace<Value> &from) : at(from.at), added(from.added) {}
};
typedef IdPair<SceneObject *> EntityPair;
typedef IdMap<SceneObject *> EntityMap;
extern "C" {
    TreeIterator FUN_0880c5ec(EntityMap *map, const int &id);
    TreeIterator FUN_0880c640(EntityMap *map, const int &id);
    TreePlace<Joint> FUN_0880d728(EntityMap *map, const EntityPair &value);
    TreePlace<Group> FUN_0880d8d4(EntityMap *map, const EntityPair &value);
    bool FUN_0880b6b0(Selection *self, SceneObject *entity);
}
inline Placed<Joint> insertJoint(EntityMap *map, const EntityPair &value) { return FUN_0880d728(map, value); }
inline Placed<Group> insertGroup(EntityMap *map, const EntityPair &value) { return FUN_0880d8d4(map, value); }

/* Puts an object into the container for its kind, once. */
extern "C" void FUN_08812530(Selection *self, SceneObject *entity)
{
    if (entity->v45()) {
        if (FUN_0880c5ec(&self->joints, entity->unk_04) == self->joints.end())
            insertJoint(&self->joints, EntityPair(entity->unk_04, entity));
    } else if (entity->v44()) {
        if (FUN_0880b6b0(self, entity))
            self->objects.push_back(entity);
    } else {
        if (FUN_0880c640(&self->groups, entity->unk_04) == self->groups.end())
            insertGroup(&self->groups, EntityPair(entity->unk_04, entity));
    }
}
