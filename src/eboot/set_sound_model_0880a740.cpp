/* LBPMATCH module=EBOOT.BIN start=0x0880a740 end=0x0880a8f8 symbol=FUN_0880a740 lang=c++ cc=gcc404u-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v20, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"

#include "lbp/audio_manager_0891382c.h"
#include "lbp/rd3d_modeobj.h"

struct SoundModel_0880a740 : Rd3dModeOwner {
    int unk_1b0;
    char pad_1b4[48];
    int unk_1e4;
    char pad_1e8[40];
    ResourceSlot model;
    M4 matrix;
    int unk_260;
    int kind;
    int initialKind;
    bool unk_26c;
    bool unk_26d;
    char pad_26e[54];
    int unk_2a4;
    char pad_2a8[376];
    ResourceSlot resource;

    void clearEntries()
    {
        ListLink *end = &entries;
        for (ListLink *it = end->next; it != end;) {
            ListLink *old = it;
            it = it->next;
            FUN_08adbc24(game_heap(), old, sizeof(KeyNode));
        }
        end->next = end;
        end->prev = end;
    }
};

extern "C" {
void FUN_08814734(Rd3dModeTarget *, int, int);
void FUN_0880610c(RbTree *);
void FUN_08805edc(RbTree *);

void FUN_0880a740(SoundModel_0880a740 *self, const ResourceSlot &resource, int kind)
{
    FUN_08814734(self->target, 1, 1);
    self->mode = 5;
    self->unk_1b0 = 4;
    self->unk_19c = 0;
    self->resource = resource;
    self->clearEntries();
    FUN_0880610c(&self->first);
    FUN_08805edc(&self->second);
    if (kind == 34)
        self->model = ResourceSlot(FUN_08aaab30(resource_manager(), "meshes/gadgets/sound_objects/boombox/boombox.model"));
    else if (kind == 0)
        self->model = ResourceSlot(FUN_08aaab30(resource_manager(), "meshes/gadgets/sound_objects/speaker/speaker_h.model"));
    self->kind = kind;
    self->initialKind = kind;
    self->unk_26d = true;
    self->unk_1e4 = 3;
    self->unk_26c = false;
    self->unk_2a4 = 0;
    self->matrix = VFPU(vmidt_q)();
}
}
