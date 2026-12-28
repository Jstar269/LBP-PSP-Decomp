/* LBPMATCH module=EBOOT.BIN start=0x08aa8890 end=0x08aa89dc symbol=FUN_08aa8890 lang=c++ cc=gcc404xs-Os */
/* Clone of src/eboot/convert_format_08aa84f4.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22gb, GPT-6.3 Astra); exact match verified; names and types await human review. */
struct Image_08aa8890 {
    unsigned unk_00[7];
    unsigned flags;
};

struct Rgb_08aa8890 {
    unsigned char red, green, blue;
    Rgb_08aa8890() : red(0), green(0), blue(0) {}
};

extern "C" void FUN_08aa5cc4(Image_08aa8890 *, Rgb_08aa8890 = Rgb_08aa8890());

extern "C" {
    void FUN_08aa5974(Image_08aa8890 *, Rgb_08aa8890 = Rgb_08aa8890());
    void FUN_08aa8834(Image_08aa8890 *, Rgb_08aa8890 = Rgb_08aa8890());
    void FUN_08aa821c(Image_08aa8890 *, Rgb_08aa8890 = Rgb_08aa8890());
}

extern "C" void FUN_08aa8890(Image_08aa8890 *image, unsigned format)
{
    if (format == (image->flags & 0x38))
        return;
    switch (format) {
    case 8:
        FUN_08aa5cc4(image);
        FUN_08aa8834(image);
        break;
    case 24:
        FUN_08aa5cc4(image);
        FUN_08aa8834(image);
        break;
    case 16:
        FUN_08aa5974(image);
        FUN_08aa821c(image);
        break;
    case 32:
        FUN_08aa5974(image);
        FUN_08aa821c(image);
        break;
    }
}
