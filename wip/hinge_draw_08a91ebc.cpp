/* LBPMATCH module=EBOOT.BIN start=0x08a91ebc end=0x08a92168 symbol=FUN_08a91ebc lang=c++ cc=gcc404xs-O3 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); draft, NEVER COMPILED, NOT exact; names and types await human review. */
#include "lbp/target_ids.h"

struct GeWriter_08a91ebc {
    char *start;
    unsigned *at;
    int limit;
};
struct Matrix_08a91ebc {
    float m[16];
};
struct Vertex_08a91ebc {
    unsigned color;
    float x;
    float y;
    float z;
};
struct Hinge_08a91ebc {
    char unk_00[192];
    float from;
    float to;
};
struct HingeOwner_08a91ebc : PA_08a35074 {
    char unk_98[248];
    Hinge_08a91ebc *hinge;
    char unk_194[52];
    unsigned char unk_1c8;
};
extern "C" {
    extern GeWriter_08a91ebc *DAT_08bdc188;
    void FUN_08a4149c(HingeOwner_08a91ebc *self);
    void *FUN_08a23e60(unsigned size, GeWriter_08a91ebc *writer);
    void FUN_08a25d40(const Matrix_08a91ebc *matrix);
    float cosf(float);
    float sinf(float);
}
inline void put(Vertex_08a91ebc &vertex, float x, float y)
{
    vertex.color = 0xff7fff7f;
    vertex.x = x;
    vertex.y = y;
    vertex.z = 0.0f;
}
inline int used(const GeWriter_08a91ebc *writer)
{
    return writer->at ? reinterpret_cast<char *>(writer->at) - writer->start : 0;
}

/* Draws the two limits of a hinge and the line between them. */
extern "C" void FUN_08a91ebc(HingeOwner_08a91ebc *self)
{
    if (DAT_08bdc188->limit - used(DAT_08bdc188) <= 24576)
        return;
    FUN_08a4149c(self);
    if (self->unk_1c8 != 1)
        return;
    Hinge_08a91ebc *hinge = self->hinge;
    if (!hinge)
        return;
    Vertex_08a91ebc *line = static_cast<Vertex_08a91ebc *>(FUN_08a23e60(6 * sizeof(Vertex_08a91ebc), DAT_08bdc188));
    put(line[0], 0.0f, 0.0f);
    line[1].color = 0xff7fff7f;
    line[1].x = cosf(hinge->from + 1.57079637f) * 0.08f;
    line[1].y = sinf(hinge->from + 1.57079637f) * 0.08f;
    line[1].z = 0.0f;
    put(line[2], 0.0f, 0.0f);
    line[3].color = 0xff7fff7f;
    line[3].x = cosf(hinge->to + 1.57079637f) * 0.08f;
    line[3].y = sinf(hinge->to + 1.57079637f) * 0.08f;
    line[3].z = 0.0f;
    put(line[4], 0.0f, 0.0f);
    line[5].color = 0xff7fff7f;
    line[5].x = cosf((hinge->to + hinge->from) * 0.5f + 1.57079637f) * 0.1f;
    line[5].y = sinf((hinge->to + hinge->from) * 0.5f + 1.57079637f) * 0.1f;
    line[5].z = 0.0f;
    *DAT_08bdc188->at++ = 0x17000000;
    Matrix_08a91ebc place = self->v21();
    FUN_08a25d40(&place);
    unsigned address = reinterpret_cast<unsigned>(line);
    unsigned *at = DAT_08bdc188->at;
    DAT_08bdc188->at = at + 5;
    at[0] = 0x1200019c;
    at[1] = 0x10000000 | (address >> 24 & 15) << 16;
    at[2] = 0x01000000 | (address & 0xffffff);
    at[3] = 0x04010006;
    at[4] = 0x17000001;
}

// needs in PA_08a35074 (include/lbp/target_ids.h): struct Matrix_08a91ebc; declared, and virtual Matrix_08a91ebc v21();
// Reader, 29 December 2026: written against the lane's first headers (try/not-accepted/before-review/include/lbp in the lane); not compiled with the present ones, to which it must be ported first.
// near miss from lane ad1227-b24 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
