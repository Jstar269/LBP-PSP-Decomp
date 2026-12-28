/* LBPMATCH module=EBOOT.BIN start=0x08aa84f4 end=0x08aa8640 symbol=FUN_08aa84f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
struct Image_08aa84f4 {
    unsigned unk_00[7];
    unsigned flags;
};

struct Rgb_08aa84f4 {
    unsigned char red, green, blue;
    Rgb_08aa84f4() : red(0), green(0), blue(0) {}
};

extern "C" void FUN_08aa5cc4(Image_08aa84f4 *, Rgb_08aa84f4 = Rgb_08aa84f4());

extern "C" {
    void FUN_08aa5974(Image_08aa84f4 *, Rgb_08aa84f4 = Rgb_08aa84f4());
    void FUN_08aa84c4(Image_08aa84f4 *, Rgb_08aa84f4 = Rgb_08aa84f4());
    void FUN_08aa83ec(Image_08aa84f4 *, Rgb_08aa84f4 = Rgb_08aa84f4());
}

extern "C" void FUN_08aa84f4(Image_08aa84f4 *image, unsigned format)
{
    if (format == (image->flags & 0x38))
        return;
    switch (format) {
    case 8:
        FUN_08aa5cc4(image);
        FUN_08aa84c4(image);
        break;
    case 24:
        FUN_08aa5cc4(image);
        FUN_08aa84c4(image);
        break;
    case 16:
        FUN_08aa5974(image);
        FUN_08aa83ec(image);
        break;
    case 32:
        FUN_08aa5974(image);
        FUN_08aa83ec(image);
        break;
    }
}
