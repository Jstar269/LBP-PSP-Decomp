/* LBPMATCH module=EBOOT.BIN start=0x089ce408 end=0x089ce7dc symbol=FUN_089ce408 lang=c++ cc=gcc404xs-O2 rodata=0x08bac1b8 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
extern "C" const float DAT_08bab59c, DAT_08bab5c8, DAT_08bb609c;

struct Part_089ce408 {
    short x, y, width, height;

};
struct TexturePart_089ce408 {
    unsigned short left, top, right, bottom;
};
struct Frame_089ce408 {
    int unk_00;
    unsigned flags;
    int unk_08;
    short x, y, width, height;
    char unk_14[32];
    int border;
    int stretch;
    short texture_width, texture_height;
    Part_089ce408 parts[9];
    TexturePart_089ce408 texture_parts[9];
};

inline Part_089ce408 makePart(short x, short y, short width, short height)
{
    Part_089ce408 part;
    part.x = x;
    part.y = y;
    part.width = width;
    part.height = height;
    return part;
}
inline unsigned short toTexture(float at)
{
    return static_cast<unsigned>(at * DAT_08bb609c);
}

/* Cuts the frame into nine parts; the four corners keep their size. */
extern "C" void FUN_089ce408(Frame_089ce408 *self)
{
    float u[4], v[4];
    u[3] = DAT_08bab59c;
    v[0] = 0.0f;
    u[0] = 0.0f;
    v[3] = DAT_08bab59c;
    short texture_width = self->texture_width;
    short texture_height = self->texture_height;
    short edge_x, edge_y;
    if (self->border == 1) {
        edge_x = texture_width / 3;
        edge_y = texture_height / 3;
        u[1] = static_cast<float>(edge_x) / static_cast<float>(texture_width);
        u[2] = static_cast<float>(texture_width - edge_x) / static_cast<float>(texture_width);
        v[1] = static_cast<float>(edge_y) / static_cast<float>(texture_height);
        v[2] = static_cast<float>(texture_height - edge_y) / static_cast<float>(texture_height);
    } else {
        edge_x = texture_width / 2;
        edge_y = texture_height / 2;
        u[1] = DAT_08bab5c8;
        u[2] = DAT_08bab5c8;
        v[1] = DAT_08bab5c8;
        v[2] = DAT_08bab5c8;
    }
    short width = self->width;
    short height = self->height;
    short x = self->x;
    short y = self->y;
    int middle_x = x + width / 2;
    int middle_y = y + height / 2;
    int right = x + width - edge_x;
    int bottom = y + height - edge_y;
    int left = x + edge_x;
    int top = y + edge_y;
    if (right < middle_x)
        right = middle_x;
    if (middle_x < left)
        left = middle_x;
    if (bottom < middle_y)
        bottom = middle_y;
    if (middle_y < top)
        top = middle_y;
    short xs[4] = { x, left, right, x + width };
    short ys[4] = { y, top, bottom, y + height };
    int step_y = 1;
    int step_x = 3;
    if (self->stretch != 2) {
        step_x = 1;
        if (self->stretch == 1)
            step_y = 3;
    }
    int n = 0;
    for (int i = 0; i < 3;) {
        int next_i = i + step_y;
        short part_y = ys[i];
        short part_height = ys[next_i] - ys[i];
        unsigned short v0 = toTexture(DAT_08bab59c - v[i]);
        unsigned short v1 = toTexture(DAT_08bab59c - v[next_i]);
        for (int j = 0; j < 3;) {
            int next_j = j + step_x;
            self->parts[n] = makePart(xs[j], part_y, xs[next_j] - xs[j], part_height);
            unsigned short u0 = toTexture(u[j]);
            unsigned short u1 = toTexture(u[next_j]);
            self->texture_parts[n].left = u0;
            self->texture_parts[n].top = v0;
            self->texture_parts[n].right = u1;
            self->texture_parts[n].bottom = v1;
            ++n;
            j = next_j;
        }
        i = next_i;
    }
    self->flags &= ~8;
}
// NEAR 252/245 words, one real round only (two forms at -O2 and -Os).
// Retail reads the shorts with lhu and seh, keeps the border == 1 arm in line, and loads 1.0f before it copies self.
// The rest of the order (min/max, two tables, unsigned conversion, copy of the part through a second one) is there.
// near miss from lane ad1227-b09 (unreviewed)
