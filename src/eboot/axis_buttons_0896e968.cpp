/* LBPMATCH module=EBOOT.BIN start=0x0896e968 end=0x0896ec3c symbol=FUN_0896e968 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b08, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Pad_0896e968 {
    char unk_00[88];
    float x;
    float y;
};
struct Input_0896e968 {
    int unk_00[2];
    unsigned held;

    /* A direction counts as pressed above 0.7 and as let go below 0.2. */
    void update(unsigned *pressed, float value, unsigned held_bit, unsigned pressed_bit)
    {
        if (value < 0.2f || (!(held & held_bit) && value < 0.7f)) {
            held &= ~held_bit;
            *pressed &= ~pressed_bit;
        } else if (value > 0.7f || ((held & held_bit) && value > 0.2f)) {
            held |= held_bit;
            *pressed |= pressed_bit;
        }
    }
};

extern "C" void FUN_0896e968(Input_0896e968 *self, unsigned *pressed, Pad_0896e968 *pad)
{
    float x = pad->x;
    float y = pad->y;
    if (x == 0.0f && y == 0.0f)
        return;

    float length = __builtin_sqrtf(x * x + y * y);
    float across = x / length;
    float down = y / length;
    if (across > 0.707f)
        self->update(pressed, x, 1, 2);
    else if (across < -0.707f)
        self->update(pressed, -x, 2, 4);
    else if (down > 0.0f)
        self->update(pressed, y, 8, 16);
    else
        self->update(pressed, -y, 4, 8);
}
