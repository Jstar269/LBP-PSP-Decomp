/* LBPMATCH module=EBOOT.BIN start=0x08a55fbc end=0x08a560c0 symbol=FUN_08a55fbc lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/save_stream_08a55fbc.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct Record_08a55fbc {
    char pad_00[128];
    V4 vector;
};

extern "C" void FUN_08a55fbc(SaveStream *stream, const Record_08a55fbc *record)
{
    V4 vector = record->vector;
    stream->put(value(vector));
    stream->put(value(lane_y(vector)));
    stream->put(value(lane_z(vector)));
}
