/* LBPMATCH module=EBOOT.BIN start=0x08a1a7dc end=0x08a1a918 symbol=FUN_08a1a7dc lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m18, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct ImageSize_08a1a7dc { int unk_00; unsigned width, height; };
struct Image_08a1a7dc {
    Image_08a1a7dc(int width, int height, bool palette);
    virtual void slot0();
    virtual void destroy();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual const ImageSize_08a1a7dc *size();
    virtual const ImageSize_08a1a7dc *size15();
    virtual void slot16();
    virtual unsigned char *pixels();
    char unk_04[28];
    unsigned *palette;
    char unk_24[20];
};
struct Reader_08a1a7dc { char unk_00[8]; bool unk_08; };
extern "C" {
    Image_08a1a7dc *FUN_08a1a598(Reader_08a1a7dc *);
    void FUN_08aa1fec(float, Image_08a1a7dc *, int, unsigned *, int);
    void FUN_08aa2128(Image_08a1a7dc *, unsigned *, int, int, unsigned char *, int);
}

/* Reads an image and returns a copy of it with a palette of 256 colours. */
extern "C" Image_08a1a7dc *FUN_08a1a7dc(Reader_08a1a7dc *reader)
{
    Image_08a1a7dc *source = FUN_08a1a598(reader);
    int width = source->size15()->width;
    int height = source->size15()->height;
    Image_08a1a7dc *image = new Image_08a1a7dc(width, height, true);
    unsigned char *pixels = image->pixels();
    int count = image->size()->width * image->size()->height;
    unsigned *palette = image->palette;
    FUN_08aa1fec(reader->unk_08 ? 0.5f : 0.0f, source, 20, palette, 256);
    FUN_08aa2128(source, palette, 256, 0, pixels, count);
    source->destroy();
    return image;
}
