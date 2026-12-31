#ifndef LBP_EMITTER_GADGET_08A50268_H
#define LBP_EMITTER_GADGET_08A50268_H

/* The timing of an emitter: FUN_08a50268 fires when (phase_frames + world clock in 30 Hz frames) % period_frames == 0,
   or when one_shot is set. */
#ifdef __cplusplus
#include "lbp/pointer_list_08a3f2f0.h"
#include "lbp/text_concat.h"
struct PA_08a35074;
struct EmitterSlots_08a50a74 : ListLink {};
#endif
struct EmitterSettings_08a50a74 {
    int unk_00[29];
    int unk_74;                 /* set together with template_id */
    float unk_78[5];
    float requested_seconds;      /* +0x8c */
    float unk_90;
    int unk_94, unk_98;
    float phase_seconds;        /* 0x2e8 of the emitter */
    int unk_a0, unk_a4, unk_a8, unk_ac;
};

typedef struct EmitterGadget {
    char unk_00[0xbc];
    char unk_bc[0x24c - 0xbc];
    struct EmitterSettings_08a50a74 settings;
    float period_seconds;
    unsigned char active;       /* 0x300 */
    unsigned char one_shot;     /* 0x301 */
    unsigned char locked;       /* 0x302: the requested period is not taken over */
    char unk_303;
    unsigned period_frames;     /* 0x304 */
    unsigned phase_frames;      /* 0x308 */
#ifdef __cplusplus
    PointerList_08a3f2f0<PA_08a35074> children;
    int template_id;
    int unk_318;
    char unk_31c[68];
    EmitterSlots_08a50a74 slots;
    bool unk_368;
    char unk_369[7];
    Text part;
#endif
} EmitterGadget;

#ifdef __cplusplus
extern "C"
#endif
extern float floorf(float x);

#endif
