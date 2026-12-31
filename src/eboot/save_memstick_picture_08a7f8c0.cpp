/* LBPMATCH module=EBOOT.BIN start=0x08a7f8c0 end=0x08a7fb30 symbol=FUN_08a7f8c0 lang=c++ asm=vfpu cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v27, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
/* Original inline VFPU asm: the moves of single vector lanes are scheduled like assembly statements, not like the compiler's own instructions (docs/TOOLCHAIN.md, "Vector code"). */
#include "lbp/vfpu.h"

static inline __attribute__((always_inline)) V4 lane_y(V4 v) { V4 r; __asm__("vmov.s %x0, %y1" : "=v"(r) : "v"(v)); return r; }
static inline __attribute__((always_inline)) V4 lane_z(V4 v) { V4 r; __asm__("vmov.s %x0, %z1" : "=v"(r) : "v"(v)); return r; }

#include "lbp/memstick_picture_08a7fffc.h"
#include "lbp/serial_stream.h"

struct Writer_08a7f8c0 : SerialStream {
    int unk_04;
    int section;
};

extern "C" {
void FUN_08a34774(MemstickPicture *, Writer_08a7f8c0 *, unsigned);
void FUN_08955588(SerialCursor *, const char *, unsigned, int);
void FUN_0895541c(Writer_08a7f8c0 *);
}

static inline void writeText(Writer_08a7f8c0 *writer, const Text &text)
{
    if (text.length)
        FUN_08955588(writer->cursor, text.start, text.length + 1, writer->section);
    else
        writer->write(0);
}

extern "C" void FUN_08a7f8c0(MemstickPicture *picture, Writer_08a7f8c0 *writer)
{
    FUN_08a34774(picture, writer, 0x42554250);
    V4 point = picture->matrix.position();
    float xyz[3];
    xyz[0] = value(point);
    xyz[1] = value(lane_y(point));
    xyz[2] = value(lane_z(point));
    FUN_08954e6c(writer->cursor, xyz, sizeof(float), 3);
    writer->write(picture->target_id);
    writer->write(picture->unk_260);
    writer->write(picture->unk_27c);
    writeText(writer, picture->path);
    writeText(writer, picture->name);
    FUN_0895541c(writer);
}
