/* LBPMATCH module=EBOOT.BIN start=0x08a90314 end=0x08a90460 symbol=FUN_08a90314 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
struct Threshold_08a90314 {
    char pad_00[180];
    int mode;
    char pad_b8[24];
    bool active;
};

extern "C" float FUN_08a90148(Threshold_08a90314 *);
extern "C" void FUN_08a37fcc(Threshold_08a90314 *, int, float);

extern "C" void FUN_08a90314(Threshold_08a90314 *self)
{
    float value = FUN_08a90148(self);
    switch (self->mode) {
    case 0:
    case 1:
        if (value > 0.9f)
            FUN_08a37fcc(self, 1, 1.0f);
        else if (value < -0.9f)
            FUN_08a37fcc(self, 0, 0.0f);
        break;
    case 2:
        if (value > 0.9f) {
            if (!self->active) {
                FUN_08a37fcc(self, 1, 1.0f);
                self->active = true;
            }
        } else if (value < -0.9f) {
            self->active = false;
        }
        break;
    case 3:
        FUN_08a37fcc(self, 5, value * 0.5f + 0.5f);
        break;
    }
}
