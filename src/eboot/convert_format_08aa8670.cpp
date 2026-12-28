/* LBPMATCH module=EBOOT.BIN start=0x08aa8670 end=0x08aa87bc symbol=FUN_08aa8670 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/convert_format_08aa84f4.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
struct Image_08aa8670 {
    unsigned unk_00[7];
    unsigned flags;
};

struct Rgb_08aa8670 {
    unsigned char red, green, blue;
    Rgb_08aa8670() : red(0), green(0), blue(0) {}
};

extern "C" void FUN_08aa6230(Image_08aa8670 *, Rgb_08aa8670 = Rgb_08aa8670());

extern "C" {
    void FUN_08aa5fa8(Image_08aa8670 *, Rgb_08aa8670 = Rgb_08aa8670());
    void FUN_08aa8640(Image_08aa8670 *, Rgb_08aa8670 = Rgb_08aa8670());
    void FUN_08aa841c(Image_08aa8670 *, Rgb_08aa8670 = Rgb_08aa8670());
}

extern "C" void FUN_08aa8670(Image_08aa8670 *image, unsigned format)
{
    if (format == (image->flags & 0x38))
        return;
    switch (format) {
    case 8:
        FUN_08aa6230(image);
        FUN_08aa8640(image);
        break;
    case 24:
        FUN_08aa6230(image);
        FUN_08aa8640(image);
        break;
    case 16:
        FUN_08aa5fa8(image);
        FUN_08aa841c(image);
        break;
    case 32:
        FUN_08aa5fa8(image);
        FUN_08aa841c(image);
        break;
    }
}
