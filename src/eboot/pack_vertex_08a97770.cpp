/* LBPMATCH module=EBOOT.BIN start=0x08a97770 end=0x08a9792c symbol=FUN_08a97770 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Vertex_08a97770 {
    float x, y, z;
    float u;
    float normal_x, normal_y, normal_z;
    float v;
    float r, g, b, a;
};

struct PackedVertex_08a97770 {
    float u, v;
    unsigned color;
    float normal_x, normal_y, normal_z;
    float x, y, z;
};

inline unsigned pack_color(float r, float g, float b, float a)
{
    return (unsigned(r) & 0xff) | (unsigned(g) & 0xff) << 8 | (unsigned(b) & 0xff) << 16 | unsigned(a) << 24;
}

/* Writes one vertex in the GE's layout and returns the place of the next one. */
extern "C" PackedVertex_08a97770 *FUN_08a97770(const Vertex_08a97770 *vertex, PackedVertex_08a97770 *out)
{
    out->u = vertex->u;
    out->v = vertex->v;
    out->color = pack_color(vertex->r, vertex->g, vertex->b, vertex->a);
    out->normal_x = vertex->normal_x;
    out->normal_y = vertex->normal_y;
    out->normal_z = vertex->normal_z;
    out->x = vertex->x;
    out->y = vertex->y;
    out->z = vertex->z;
    return out + 1;
}
