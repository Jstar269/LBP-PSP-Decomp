/* LBPMATCH module=EBOOT.BIN start=0x08aa988c end=0x08aa98f8 symbol=FUN_08aa988c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* The sizes of a texture and its smaller levels. */
struct Texture_08aa988c {
    int unk_00;
    int width, height;
    unsigned char bits_per_pixel;
    unsigned char unk_0d;
    unsigned char levels;
};

/* The bytes of all levels; the last one is the first whose width or height is 8. */
extern "C" int FUN_08aa988c(const Texture_08aa988c *self)
{
    int width = self->width;
    int height = self->height;
    int size = 0;
    for (int level = 0; level < self->levels; ++level) {
        size += height * width * self->bits_per_pixel / 8;
        if (height == 8 || width == 8)
            break;
        height >>= 1;
        width >>= 1;
    }
    return size;
}
