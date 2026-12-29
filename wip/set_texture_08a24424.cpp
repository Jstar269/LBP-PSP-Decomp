/* LBPMATCH module=EBOOT.BIN start=0x08a24424 end=0x08a24630 symbol=FUN_08a24424 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
struct Commands_08a24424 {
    unsigned *start;
    unsigned *cursor;

    void put(unsigned a)
    {
        *cursor = a;
        ++cursor;
    }
    void put3(unsigned a, unsigned b, unsigned c)
    {
        unsigned *to = cursor;
        to[0] = a;
        to[1] = b;
        to[2] = c;
        cursor = to + 3;
    }
    void put4(unsigned a, unsigned b, unsigned c, unsigned d)
    {
        unsigned *to = cursor;
        to[0] = a;
        to[1] = b;
        to[2] = c;
        to[3] = d;
        cursor = to + 4;
    }
};

struct Texture_08a24424 {
    unsigned palette;
    int width;
    int height;
    unsigned char format;
    unsigned char unk_0d;
    unsigned char levels;
    unsigned char flags;
    unsigned level[8];
};

static inline int Log2(int value) { return 31 - __builtin_clz(value); }

/* Writes the commands that make a texture with a palette current. */
extern "C" void FUN_08a24424(const Texture_08a24424 *texture, Commands_08a24424 *out)
{
    unsigned palette = texture->palette;
    out->put(0x1e000001);
    int format, blocks, least;
    if (texture->format == 4) {
        format = 4; blocks = 2; least = 32;
    } else {
        format = 5; blocks = 32; least = 16;
    }
    if (palette)
        out->put4(0xc500ff03, 0xb0000000 | (palette & 0xffffff), 0xb1000000 | ((palette >> 24 & 15) << 16), 0xc4000000 | blocks);
    if (!(texture->flags & 1) && palette)
        out->put(0xc9000000);
    else
        out->put(0xc9000100);
    int width = texture->width;
    int height = texture->height;
    int i;
    for (i = 0; i < texture->levels && width >= least; ++i) {
        unsigned address = texture->level[i];
        out->put3((0xa0 + i) << 24 | (address & 0xffffff), (0xa8 + i) << 24 | (address >> 24 & 15) << 16 | width,
                  (0xb8 + i) << 24 | Log2(height) << 8 | Log2(width));
        width >>= 1;
        height >>= 1;
    }
    if (i > 0)
        out->put3(0xc2000001 | (i - 1) << 16, 0xc3000000 | format, 0xcb000000);
}
// Differs: retail repeats the load of the level count in both arms of the texture function command and keeps a second pointer to the texture in the level loop.
// Ruled out: four loop forms, both orders of the opacity test, three forms of the one word put.
// near miss from lane ad1227-b04 (unreviewed)
