/* LBPMATCH module=EBOOT.BIN start=0x08a90284 end=0x08a90314 symbol=FUN_08a90284 lang=c99 cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
float FUN_08a90148(void *self);

void FUN_08a90284(void *self, int *up, float *limit)
{
    float v = FUN_08a90148(self);
    if (v > 0.9f) {
        *up = 1;
        *limit = 1.0f;
    } else if (v < -0.9f) {
        *up = 0;
        *limit = 0.0f;
    }
}
