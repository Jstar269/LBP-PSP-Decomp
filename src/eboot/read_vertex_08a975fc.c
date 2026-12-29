/* LBPMATCH module=EBOOT.BIN start=0x08a975fc end=0x08a97770 symbol=FUN_08a975fc lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m12, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* One vertex of a stream (texture coordinates, colour, normal, position) with its colour spread to four floats. */
struct PackedVertex_08a975fc {
    float u, v;
    unsigned colour;
    float normal[3];
    float position[3];
};
struct Vertex_08a975fc {
    float position[3];
    float u;
    float normal[3];
    float v;
    float colour[4];
};

const struct PackedVertex_08a975fc *FUN_08a975fc(const struct PackedVertex_08a975fc *from, struct Vertex_08a975fc *out)
{
    unsigned colour = from->colour;
    out->u = from->u;
    out->v = from->v;
    out->colour[0] = (float)(colour & 0xff);
    out->colour[1] = (float)((colour >> 8) & 0xff);
    out->colour[2] = (float)((colour >> 16) & 0xff);
    out->colour[3] = (float)((colour >> 24) & 0xff);
    out->normal[0] = from->normal[0];
    out->normal[1] = from->normal[1];
    out->normal[2] = from->normal[2];
    out->position[0] = from->position[0];
    out->position[1] = from->position[1];
    out->position[2] = from->position[2];
    return from + 1;
}
