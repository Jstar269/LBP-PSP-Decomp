/* LBPMATCH module=EBOOT.BIN start=0x0888851c end=0x08888634 symbol=FUN_0888851c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" float atan2f(float, float);
extern "C" float FUN_08b8453c(float);      /* arc cosine */

static inline unsigned toTurns(float radians) { return (unsigned)(radians * 10430.3867f + 0.5f); }

/* The two angles of a direction, in 65536ths of a turn. */
extern "C" void FUN_0888851c(unsigned *yaw, unsigned *pitch, float x, float y, float z)
{
    float around = atan2f(x, z);
    float down = FUN_08b8453c(y);
    *yaw = toTurns(around + 3.14159012f) & 0xffff;
    *pitch = toTurns(1.57079506f - down) & 0x7fff;
}
