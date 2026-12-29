#ifndef LBP_IMAGE16_08AA3ECC_H
#define LBP_IMAGE16_08AA3ECC_H
/* An image with 16 bits for each pixel, and the copy between images of unlike formats. */
struct Format { char pad[16]; int id; };
struct Image16 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual Format *format_dst();
    virtual Format *format_src();
    char pad[0x20 - 4];
    unsigned short *data;
    int unk_24;
    int pitch;
    unsigned short *row(int y) const { return data + pitch * y; }
    unsigned short get(int x, int y) const { return row(y)[x]; }
    void set(int x, int y, unsigned short p) { row(y)[x] = p; }
};
extern "C" void FUN_08aa3c68(Image16 *src, int sx, int sy, unsigned w, unsigned h, Image16 *dst, int dx, int dy);

/* Copies a rectangle: pixel by pixel between images of one format, else through FUN_08aa3c68. */
inline void blit(Image16 *src, int sx, int sy, unsigned w, unsigned h, Image16 *dst, int dx, int dy)
{
    if (dst->format_src()->id == src->format_dst()->id) {
        for (unsigned y = 0; y < h; y++)
            for (unsigned x = 0; x < w; x++)
                dst->set(dx + x, dy + y, src->get(sx + x, sy + y));
    } else {
        FUN_08aa3c68(src, sx, sy, w, h, dst, dx, dy);
    }
}
#endif
