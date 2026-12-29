/* LBPMATCH module=EBOOT.BIN start=0x088a7f48 end=0x088a8078 symbol=FUN_088a7f48 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
extern "C" float floorf(float);

struct VertexWriter_088a7f48;

static inline float clampUnit(float value)
{
    return value < 1.0f ? value > 0.0f ? value : 0.0f : 1.0f;
}

/* Writes a texture coordinate as two 16-bit fractions and moves the write position on. */
extern "C" void FUN_088a7f48(VertexWriter_088a7f48 *, unsigned short **cursor, float u, float v)
{
    u = clampUnit(u);
    v = clampUnit(v);
    unsigned short *out = *cursor;
    *out++ = (unsigned)floorf(u * 65535.5f);
    *out++ = (unsigned)floorf(v * 65535.5f);
    *cursor = out;
}
// near miss, NOT exact (25 words).
// Differs in one missing instruction: retail moves the write position after the first value; here both offsets are folded.
// Ruled out: inline put() on the position or on the cursor, a byte pointer, separate increments.
// near miss from lane ad1227-m14 (unreviewed)
