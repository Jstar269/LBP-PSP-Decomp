/* LBPMATCH module=EBOOT.BIN start=0x0880ae20 end=0x0880af48 symbol=FUN_0880ae20 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/named_resource_ref.h"

/* Gives a joint the mesh for its type. */
struct Joint_0880ae20 {
    char unk_00[528];
    ResourceSlot mesh;
    char unk_214[84];
    int type;
};

extern "C" void FUN_0880ae20(Joint_0880ae20 *self)
{
    switch (self->type) {
    case 2:
        self->mesh.load("meshes/gadgets/joints/joint_bolt/joint_bolt.model");
        break;
    case 47:
        self->mesh.load("meshes/gadgets/joints/joint_bolt_sprung/joint_bolt_sprung.model");
        break;
    case 32:
    case 58:
        self->mesh.load("meshes/gadgets/joints/joint_bolt_motor/joint_bolt_motor.model");
        break;
    }
}
