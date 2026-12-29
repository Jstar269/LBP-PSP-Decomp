/* LBPMATCH module=EBOOT.BIN start=0x08913d74 end=0x08913db4 symbol=FUN_08913d74 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/camera_0880f498.h"

struct AudioSeq_08913d74 { char pad_00[32]; V4 listener; };
extern "C" void *FUN_08a50fbc(void);

extern "C" void FUN_08913d74(AudioSeq_08913d74 *seq)
{
    if (FUN_08a50fbc()) {
        Camera *camera = DAT_08bf6c5c;
        if (camera)
            seq->listener = camera->rows[3];
    }
}
// Called at the start of 0x0891585c, whose AudioSeq (audio_seq_tick_0891585c.c) this object is.
