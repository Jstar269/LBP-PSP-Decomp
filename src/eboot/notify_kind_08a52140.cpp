/* LBPMATCH module=EBOOT.BIN start=0x08a52140 end=0x08a521cc symbol=FUN_08a52140 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"
extern "C" void FUN_08a3a7e4(SceneObject *);

extern "C" void FUN_08a52140(const Global_08a50fbc *self, int id)
{
    typedef IdMap_08a51dec<SceneObject>::const_iterator Iterator;
    for (Iterator it = self->live.by_type[8].begin(); it != self->live.by_type[8].end(); ++it) {
        SceneObject *object = it->second;
        if (object->unk_04 == id)
            FUN_08a3a7e4(object);
        else
            object->v31();
    }
}
