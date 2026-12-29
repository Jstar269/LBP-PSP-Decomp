/* LBPMATCH module=EBOOT.BIN start=0x08805688 end=0x088057c0 symbol=FUN_08805688 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entity_08805688.h"

/* Whether the objects that hang together with one object, and their shapes, still fit the limits. */
struct Limits;
struct PhysWorld;
extern Limits *DAT_08be84a4;
extern "C" {
    void FUN_08a52d30(Global_08a50fbc *world, SceneObject *entity, GameList<SceneObject *> *found);
    int FUN_089f8ad4(Limits *limits, int objects, int shapes);
    PhysWorld *FUN_08a10f1c();
    bool FUN_08a110b4(PhysWorld *world, int objects);
}

extern "C" bool FUN_08805688(int id)
{
    GameList<SceneObject *> found;
    int objects = 0;
    int shapes = 0;
    SceneObject *entity = FUN_08a52bb8(FUN_08a50fbc(), &id);
    FUN_08a52d30(FUN_08a50fbc(), entity, &found);
    for (GameList<SceneObject *>::Place it = found.begin(); it != found.end(); ++it) {
        SceneObject *other = *it;
        if (other->v44()) {
            ++objects;
            shapes += countLinks(other->v23()->shapes.head);
        }
    }
    return FUN_089f8ad4(DAT_08be84a4, objects, shapes) && FUN_08a110b4(FUN_08a10f1c(), objects);
}
