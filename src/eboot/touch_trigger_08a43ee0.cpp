/* LBPMATCH module=EBOOT.BIN start=0x08a43ee0 end=0x08a43f7c symbol=FUN_08a43ee0 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct Target_08a43ee0 { char unk_000[736]; unsigned enabled : 1; };
struct Trigger_08a43ee0 : SceneObject {
    char unk_98[444];
    Target_08a43ee0 *target;   /* +0x254 */
};
struct Contact_08a43ee0 { char unk_00[172]; unsigned ignored : 1; };
extern "C" void FUN_08a43d74(Trigger_08a43ee0 *, bool);

extern "C" void FUN_08a43ee0(Trigger_08a43ee0 *self, SceneObject *other, Contact_08a43ee0 *contact)
{
    bool accepted = other->v43();
    bool direct = other->type == 38;
    if (direct || (self->target && self->target->enabled && accepted)) {
        FUN_08a43d74(self, direct);
        contact->ignored = 1;
    }
}
