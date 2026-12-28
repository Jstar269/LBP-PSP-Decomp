/* LBPMATCH module=EBOOT.BIN start=0x08a4d740 end=0x08a4d7c8 symbol=FUN_08a4d740 lang=c99 cc=gcc404xs-O2 rodata=0x08bc5e80 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-5); exact match verified; names and types await human review. */
extern float floorf(float x);

/* The emitter gadget's timing block: the emitter update 0x08a50268 fires when
   (phase_frames + world clock in 30 Hz frames) % period_frames == 0. */
typedef struct EmitterGadget {
    char unk0[0x2e8];
    float phase_seconds;        /* 0x2e8 */
    char unk2ec[0x308 - 0x2ec];
    unsigned phase_frames;      /* 0x308 */
} EmitterGadget;

/* Sets the phase offset in seconds and its rounded count of 30 Hz frames. */
void FUN_08a4d740(EmitterGadget *self, float seconds)
{
    self->phase_seconds = seconds;
    self->phase_frames = (unsigned)floorf(seconds * 30.0f + 0.5f);
}
