/* LBPMATCH module=EBOOT.BIN start=0x08a22cfc end=0x08a22e88 symbol=FUN_08a22cfc lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* Byte offsets of the parts of a vertex of the PSP's Graphics Engine, from its vertex type word. */
struct VertexLayout_08a22cfc {
    unsigned char size, weight, texture, colour, normal, position;
};

/* The next offset that is a multiple of `unit`, a power of two. */
static inline unsigned aligned(unsigned size, unsigned unit)
{
    return (size + unit - 1) & -unit;
}

extern "C" void FUN_08a22cfc(unsigned type, VertexLayout_08a22cfc *out)
{
    unsigned weight = (type >> 9) & 3;
    unsigned texture = type & 3;
    unsigned colour = (type >> 2) & 7;
    unsigned normal = (type >> 5) & 3;
    unsigned position = (type >> 7) & 3;
    unsigned size = 0;
    int mask = -1;

    out->weight = 0xff;
    out->texture = 0xff;
    out->colour = 0xff;
    out->normal = 0xff;
    out->position = 0xff;
    if (weight) {
        unsigned shift = weight - 1;
        unsigned char at = aligned(size, 1 << shift);
        out->weight = at;
        size = at + ((((type >> 14) & 7) + 1) << shift);
        mask &= -1 << shift;
    }
    if (texture) {
        unsigned shift = texture - 1;
        unsigned char at = aligned(size, 1 << shift);
        out->texture = at;
        size = at + (2 << shift);
        mask &= -1 << shift;
    }
    if (colour) {
        unsigned shift = colour == 7 ? 2 : 1;
        unsigned char at = aligned(size, 1 << shift);
        out->colour = at;
        size = at + (1 << shift);
        mask &= -1 << shift;
    }
    if (normal) {
        unsigned shift = normal - 1;
        unsigned char at = aligned(size, 1 << shift);
        out->normal = at;
        size = at + (3 << shift);
        mask &= -1 << shift;
    }
    if (position) {
        unsigned shift = position - 1;
        unsigned char at = aligned(size, 1 << shift);
        out->position = at;
        size = at + (3 << shift);
        mask &= -1 << shift;
    }
    size += ~mask;
    out->size = mask & size;
}
