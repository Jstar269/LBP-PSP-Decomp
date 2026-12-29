/* LBPMATCH module=EBOOT.BIN start=0x08905700 end=0x089058dc symbol=FUN_08905700 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b16, Claude Code, claude-opus-5-6); near miss, NOT exact (2 words differ in place, same size); names and types await human review. */
// Compiles only with the headers in try/include-before-review: the review of 29 December merged those types into the main tree's.
// The two stores of the pattern stand in the other order.
// Ruled out: member stores in both orders, by reference, a pattern returned by value.
/* Gives a figure another material: on the parts of its mesh that take one, with its name and pattern. */
#include "lbp/costume_figure_08905700.h"

struct FigurePart {
    bool painted;
    int unk_04;
};

struct MeshCopy {
    int unk_00[10];

    MeshCopy(FigureMesh *mesh);
    ~MeshCopy();
};

extern "C" {
    extern const FigurePart DAT_08bb5d38[18];
    SlotResource *FUN_08aaaa80(void *manager, const TextView &name);
    void FUN_08a1f544(FigureMesh *mesh, int part, const void *paint, const PieceMeshRef &material);
    void FUN_08a1f2bc(MeshCopy *made, FigureMesh *mesh);
    void FUN_08a1def0(MeshCopy *copy);
    void FUN_08a9c6b0(Text *text, int size);
    TaskText FUN_08a9d390(unsigned hash); /* the hash as text */
    void FUN_08a9c3ac(Text *text, const TextView &from);
    void FUN_08908304(Pattern *made, int a, int b);
}

inline MeshCopy::MeshCopy(FigureMesh *mesh) { FUN_08a1f2bc(this, mesh); }
inline MeshCopy::~MeshCopy() { FUN_08a1def0(this); }
inline Pattern::Pattern(int a, int b) { FUN_08908304(this, a, b); }

extern "C" void FUN_08905700(CostumeFigure *self, int patternA, int patternB, const void *paint, const TextView &material, const TextView *name)
{
    TextView key = material;
    PieceMeshRef found(FUN_08aaaa80(DAT_08be84a8, key));
    for (int i = 0; i < 18; ++i) {
        if (DAT_08bb5d38[i].painted)
            FUN_08a1f544(self->mesh, self->parts[i], paint, found);
    }
    MeshCopy(self->mesh);
    FUN_08a9c6b0(&self->name, 1);
    FUN_08a9c6b0(&self->material, 1);
    FUN_08a9d390(0xffffffffu);
    if (name) {
        FUN_08a9d390(FUN_08a9d790(*name));
        FUN_08a9c3ac(&self->name, *name);
    }
    self->pattern = Pattern(patternA, patternB);
    FUN_08a9c3ac(&self->material, key);
    if (DAT_08bedb1c->isReady())
        self->changed = true;
}
// near miss from lane ad1227-b16 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 2 words differed in the lane
