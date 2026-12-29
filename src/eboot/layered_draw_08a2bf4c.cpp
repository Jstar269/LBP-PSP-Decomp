/* LBPMATCH module=EBOOT.BIN start=0x08a2bf4c end=0x08a2c11c symbol=FUN_08a2bf4c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/effect_layers_08a2bac0.h"
#include "lbp/scene_object_08a31c54.h"

/* The drawn object: a scene object with a draw function in slot 72. */
struct DrawnObject_08a2bf4c : SceneObject {
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void draw();
};
extern "C" {
void FUN_08a2a134(void *target, int pass);
void FUN_08a29cb8(void *target);
void FUN_08a26bec(void *mesh, void *material, void *skin, int flag);
void FUN_08a25d40(const SceneMatrix &matrix);
extern void *DAT_08bef194;
extern const int DAT_08bc383c;
}

static inline void drawObject(DrawnObject_08a2bf4c *object)
{
    object->draw();
    FUN_08a25d40(object->v21());
}

/* Draws a mesh, and the object with it, in two passes. */
extern "C" void FUN_08a2bf4c(int, void *mesh, void *material, int flags, EffectLayer *layer, DrawnObject_08a2bf4c *object)
{
    bool front = (flags & 1) || (flags & 2) || (flags & 4);
    void *target = DAT_08bef194;
    FUN_08a2a134(target, !front);
    FUN_08a26bec(mesh, material, 0, 0);
    if (layer->unk_20 == 0 && object)
        drawObject(object);
    FUN_08a29cb8(target);
    if ((layer->unk_20 & 1) && layer->blend != DAT_08bc383c)
        return;
    FUN_08a2a134(target, front ? 2 : 3);
    FUN_08a26bec(mesh, material, 0, 0);
    if (object && layer->unk_20 == 0)
        drawObject(object);
    FUN_08a29cb8(target);
}
