/* LBPMATCH module=EBOOT.BIN start=0x08a42b60 end=0x08a42c70 symbol=FUN_08a42b60 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct Object_08a42b60 : SceneObject {
    SceneObject *root;
    char unk_9c[432];
    int state;
    char unk_250[176];
    bool started;
    char unk_301[3];
    SceneObject *part;
};
extern "C" {
void FUN_08a42ac0(Object_08a42b60 *self);
void FUN_08a74f0c(SceneObject *object, SceneObject *root);
void FUN_08a49d18(Object_08a42b60 *self, int on);
}

static inline SceneObject *getRoot(Object_08a42b60 *self) { return self->root ? self->root : self; }
static inline void joinTo(SceneObject *part, Object_08a42b60 *self) { FUN_08a74f0c(part, getRoot(self)); }
extern "C" void FUN_08a42b60(Object_08a42b60 *self, bool on)
{
    if (self->state == 0 && on && !self->started && !isFlagSet()) {
        FUN_08a42ac0(self);
        self->part->v11();
        self->part->v12();
        SceneObject *root = self->root;
        FUN_08a74f0c(self->part, root ? root : self);
        if (self->part->parent_id != -1) {
            SceneObject *parent = FUN_08a52bb8(FUN_08a50fbc(), &self->part->parent_id);
            if (parent && parent->type == 35)
                static_cast<GroupObject *>(parent)->v63(self->part->unk_04);
        }
        self->started = true;
    }
    FUN_08a49d18(self, on);
}
// Differs in 45 words (71/68): retail selects root or self with movz in the call delay slot; ours branches. An int parameter drops the extra andi but moves the tail block.
// near miss from lane ad1227-m19 (unreviewed)
