/* LBPMATCH module=EBOOT.BIN start=0x08a98278 end=0x08a98664 symbol=FUN_08a98278 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p02, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/draw_commands_08a97a1c.h"
#include "lbp/rd2b_float8.h"

struct DrawEntry_08a98278 {
    int *owner;
    int id;
    char pad_08[12];
    unsigned format;
    unsigned primitive;
    const char *vertices;
    unsigned char stride;
    char pad_21[7];
};

typedef const void *ReadVertex_08a98278(const void *, Float8 *);
typedef void *WriteVertex_08a98278(const Float8 *, void *);
extern ReadVertex_08a98278 *DAT_08bf7bd4;
extern WriteVertex_08a98278 *DAT_08bf7bd0;

extern "C" {
    ReadVertex_08a98278 FUN_08a97544, FUN_08a9743c, FUN_08a975fc, FUN_08a9792c;
    WriteVertex_08a98278 FUN_08a975ac, FUN_08a974cc, FUN_08a97770, FUN_08a97974;
    void FUN_08a23054(DrawEntry_08a98278 *, int *);
    bool FUN_08a22e88(DrawEntry_08a98278 *, CmdList *);
    bool FUN_08a97f1c(CmdList *, const char *, const char *, const char *);
}

extern "C" void FUN_08a98278(CmdList *commands, int *owner)
{
    *commands->cursor++ = 0x1d000000;
    DrawEntry_08a98278 entry;
    FUN_08a23054(&entry, owner);
    while (FUN_08a22e88(&entry, commands)) {
        if (entry.format == 418) {
            DAT_08bf7bd4 = FUN_08a97544;
            DAT_08bf7bd0 = FUN_08a975ac;
        } else if (entry.format == 446) {
            DAT_08bf7bd4 = FUN_08a9743c;
            DAT_08bf7bd0 = FUN_08a974cc;
        } else if (entry.format == 511) {
            DAT_08bf7bd4 = FUN_08a975fc;
            DAT_08bf7bd0 = FUN_08a97770;
        } else if (entry.format == 483) {
            DAT_08bf7bd4 = FUN_08a9792c;
            DAT_08bf7bd0 = FUN_08a97974;
        }
        *commands->cursor++ = 0x12000000 | (entry.format & 0xffffff);
        unsigned mode = (entry.primitive >> 16) & 7;
        unsigned count = entry.primitive & 0xffff;
        if (mode == 5) {
            unsigned stride = entry.stride;
            const char *vertices = entry.vertices;
            const char *start = vertices + stride;
            const char *prev = start;
            unsigned run = 2;
            bool split = false;
            for (unsigned i = 2; i < count; ++i) {
                const char *next = prev + stride;
                if (FUN_08a97f1c(commands, vertices, prev, next)) {
                    if (run >= 3)
                        FUN_08a97a1c(commands, vertices, start, run, stride);
                    split = true;
                    start = next;
                    run = 2;
                } else {
                    ++run;
                }
                prev = next;
            }
            if (split) {
                if (run >= 3)
                    FUN_08a97a1c(commands, vertices, start, run, stride);
            } else {
                drawVertices(commands, vertices, 5, count);
            }
        } else if (mode == 3 || mode == 4) {
            unsigned step, initial;
            if (mode == 3) {
                step = 3;
                initial = 0;
            } else {
                step = 1;
                initial = 2;
            }
            unsigned stride = entry.stride;
            const char *vertices = entry.vertices;
            unsigned bytes = step * stride;
            unsigned run = initial;
            const char *start = vertices;
            for (unsigned i = 2; i < count; i += step) {
                const char *second = vertices + stride;
                const char *third = second + stride;
                const char *next = vertices + bytes;
                if (FUN_08a97f1c(commands, vertices, second, third)) {
                    if (run >= 3)
                        drawVertices(commands, start, mode, run);
                    run = initial;
                    start = next;
                } else {
                    run += step;
                }
                vertices = next;
            }
            if (run >= 3)
                drawVertices(commands, start, mode, run);
        }
    }
    *commands->cursor++ = 0x1d000001;
}

// Remaining difference (177 words).
// The format dispatch and primitive loops differ in register allocation and branch layout.
// Tested branch-local cursors, per-step byte counts, explicit step selection, split handling and GCC profiles.
// near miss from lane ad1229-p02 (unreviewed)
