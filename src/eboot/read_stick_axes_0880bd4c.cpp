/* LBPMATCH module=EBOOT.BIN start=0x0880bd4c end=0x0880be1c symbol=FUN_0880bd4c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Scales one of two axes of the pad, the one that is moved while the other is not; the other result is 0. */
struct Pad_0880bd4c {
    char unk_00[88];
    float x;
    float y;
};
extern "C" {
    float fabsf(float);
    void FUN_089ecaa8();
    Pad_0880bd4c *FUN_089ea97c();
}

extern "C" void FUN_0880bd4c(float *from_y, float *from_x)
{
    FUN_089ecaa8();
    Pad_0880bd4c *pad = FUN_089ea97c();
    float y = pad->y;
    float x = pad->x;
    if (fabsf(y) > 0.1f && fabsf(x) < 0.5f) {
        *from_y = y * 0.03f;
        *from_x = 0.0f;
    } else if (fabsf(x) > 0.1f && fabsf(y) < 0.5f) {
        *from_x = x * -0.03f;
        *from_y = 0.0f;
    } else {
        *from_y = 0.0f;
        *from_x = 0.0f;
    }
}
