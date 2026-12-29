/* LBPMATCH module=EBOOT.BIN start=0x08a6b808 end=0x08a6b938 symbol=FUN_08a6b808 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"
#include "lbp/save_stream_08a55fbc.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

struct Record_08a6b808 {
    char pad_00[188];
    char part_bc[260];
    V4 vector;
};

extern "C" {
void FUN_08a34774(Record_08a6b808 *, SaveStream *, unsigned tag);
void FUN_08a56ec8(char *part, SaveStream *, Record_08a6b808 *);
void FUN_0895541c(SaveStream *);

void FUN_08a6b808(Record_08a6b808 *record, SaveStream *stream)
{
    FUN_08a34774(record, stream, 0x4f52454d);
    FUN_08a56ec8(record->part_bc, stream, record);
    V4 vector = record->vector;
    stream->put(value(vector));
    stream->put(value(lane_y(vector)));
    stream->put(value(lane_z(vector)));
    FUN_0895541c(stream);
}
}
