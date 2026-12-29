/* LBPMATCH module=EBOOT.BIN start=0x089cd9f8 end=0x089cdb84 symbol=FUN_089cd9f8 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Tint_089cd9f8 {
    char unk_00[40];
    unsigned short red, green, blue, alpha;
    float scale;
};
inline float larger(float a, float b) { return a > b ? a : b; }
inline unsigned short pack(float value) { return (unsigned)(value * 32767.0f); }

/* Stores a colour in 15 bits a channel, with the factor that brings a brighter one into range. */
extern "C" void FUN_089cd9f8(Tint_089cd9f8 *self, float red, float green, float blue, float alpha)
{
    float most = larger(larger(larger(red, green), blue), alpha);
    if (most > 1.0f) {
        red /= most;
        green /= most;
        blue /= most;
        alpha /= most;
        self->scale = most;
    } else {
        self->scale = 1.0f;
    }
    self->alpha = pack(1.0f - alpha);
    self->blue = pack(blue);
    self->green = pack(1.0f - green);
    self->red = pack(red);
}
