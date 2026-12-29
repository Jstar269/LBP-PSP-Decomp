/* LBPMATCH module=EBOOT.BIN start=0x08906840 end=0x08906b98 symbol=FUN_08906840 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (45 words differ in place, same size); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// The two loops over the 18 parts: retail counts the first by address from the figure and enters the second at its test.
// Ruled out: counting by index and by pointer, the bit in a local, a loop with break.
/* Puts a costume piece on a figure, or takes it off when it is worn already, then sets which parts of the mesh show. */
#include "lbp/costume_figure_08905700.h"

/* What a costume piece covers: the layers it replaces and one more word. */
struct PieceCover {
    unsigned layers;
    int unk_04;
};

struct PieceInfo {
    int unk_00[2];
    int unk_08;
    int unk_0c;
    int kind; /* +0x10: 14 is the first layer */
    int unk_14[6];
    PieceCover cover; /* +0x2c */
};

extern "C" {
    CostumePiece FUN_08905ee0(int id, int unk, int patternA, int patternB, unsigned layers, int unk_04);
    void FUN_089757c0(int sound);
}

extern "C" void FUN_08906840(CostumeFigure *self, int id, int patternA, int patternB, const PieceInfo *info)
{
    int layer = info->kind - 14;
    CostumePiece &worn = self->pieces[layer];
    if (id == worn.id) {
        worn = CostumePiece();
    } else {
        const PieceCover &cover = info->cover;
        unsigned layers = cover.layers | (1 << layer);
        for (int i = 0; i < 12; ++i) {
            CostumePiece *piece = &self->pieces[i];
            if (layers & piece->layers)
                *piece = CostumePiece();
        }
        worn = FUN_08905ee0(id, info->unk_08, patternA, patternB, layers, cover.unk_04);
    }
    unsigned *shown = self->shown->words;
    for (const int *part = self->parts; part != self->parts + 18; ++part)
        shown[*part / 32] |= 1 << (*part % 32);
    for (int i = 0; i < 12; ++i) {
        const CostumePiece *piece = &self->pieces[i];
        for (int j = 0; j < 18; ++j) {
            if (piece->hidden & (1 << j)) {
                int part = self->parts[j];
                self->shown->words[part / 32] &= ~(1 << (part % 32));
            }
        }
    }
    ProfileRef profile = reinterpret_cast<CostumeApp *>(FUN_089ecaa8())->profileList()->current();
    if (profile.p->unk_04 == 1)
        FUN_089757c0(15);
    if (DAT_08bedb1c->isReady())
        self->changed = true;
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 45 words differed in the lane
