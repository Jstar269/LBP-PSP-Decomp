/* LBPMATCH module=EBOOT.BIN start=0x08a58bd8 end=0x08a58c30 symbol=FUN_08a58bd8 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v03, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/scene_object_08a31c54.h"

struct Vectors_08a58bd8 {
    char unk_00[0x30];
    V4 unk_30;
    V4 unk_40;
};
class Source_08a58bd8 {
public:
    virtual void slot_00();
    virtual void slot_04();
    virtual void slot_08();
    virtual const Vectors_08a58bd8 *slot_0c();
};
class Object_08a58bd8 : public SceneObject {
public:
    int unk_98;
    Source_08a58bd8 *source;    /* +0x9c */
};

extern "C" {
void FUN_08a58bd8(Object_08a58bd8 *object)
{
    object->unk_10 = object->source->slot_0c()->unk_30;
    object->unk_20 = object->source->slot_0c()->unk_40;
}
}
