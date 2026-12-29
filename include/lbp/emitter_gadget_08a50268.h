#ifndef LBP_EMITTER_GADGET_08A50268_H
#define LBP_EMITTER_GADGET_08A50268_H

/* The timing of an emitter: FUN_08a50268 fires when (phase_frames + world clock in 30 Hz frames) % period_frames == 0,
   or when one_shot is set. */
typedef struct EmitterGadget {
    char unk_00[0x2d8];
    float requested_seconds;
    char unk_2dc[0x2e8 - 0x2dc];
    float phase_seconds;
    char unk_2ec[0x2fc - 0x2ec];
    float period_seconds;
    unsigned char active;       /* 0x300 */
    unsigned char one_shot;     /* 0x301 */
    unsigned char locked;       /* 0x302: the requested period is not taken over */
    char unk_303;
    unsigned period_frames;     /* 0x304 */
    unsigned phase_frames;      /* 0x308 */
} EmitterGadget;

#ifdef __cplusplus
extern "C"
#endif
extern float floorf(float x);

#endif
