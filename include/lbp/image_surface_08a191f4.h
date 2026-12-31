#ifndef LBP_IMAGE_SURFACE_08A191F4_H
#define LBP_IMAGE_SURFACE_08A191F4_H
/* Images of the game's image library: a header (size and format), then the pixel surface at +32; one pixel type per format. */

/* A colour as the image methods exchange it, red in the low byte. */
struct Color_08a191f4 {
  union {
    unsigned int value;
    struct {
      unsigned char r, g, b, a;
    };
  };

  Color_08a191f4 &operator=(const Color_08a191f4 &other)
  {
    value = other.value;
    return *this;
  }
};

static inline Color_08a191f4 makeColor_08a191f4(unsigned char r, unsigned char g, unsigned char b, unsigned char a)
{
  Color_08a191f4 color;
  color.r = r;
  color.g = g;
  color.b = b;
  color.a = a;
  return color;
}

struct PixelRgba_08a191f4 {
  unsigned char r, g, b, a;

  PixelRgba_08a191f4() {}
  PixelRgba_08a191f4(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha) { r = red; g = green; b = blue; a = alpha; }
  explicit PixelRgba_08a191f4(const Color_08a191f4 &color) { r = color.r; g = color.g; b = color.b; a = color.a; }
};

struct PixelBgra_08a191f4 {
  unsigned char b, g, r, a;

  PixelBgra_08a191f4() {}
  PixelBgra_08a191f4(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha) { r = red; g = green; b = blue; a = alpha; }
  explicit PixelBgra_08a191f4(const Color_08a191f4 &color) { r = color.r; g = color.g; b = color.b; a = color.a; }
};

struct PixelRgb_08a191f4 {
  unsigned char r, g, b;

  PixelRgb_08a191f4() {}
  PixelRgb_08a191f4(unsigned char red, unsigned char green, unsigned char blue) { r = red; g = green; b = blue; }
  explicit PixelRgb_08a191f4(const Color_08a191f4 &color) { r = color.r; g = color.g; b = color.b; }
};

struct PixelBgr_08a191f4 {
  unsigned char b, g, r;

  PixelBgr_08a191f4() {}
  PixelBgr_08a191f4(unsigned char red, unsigned char green, unsigned char blue) { r = red; g = green; b = blue; }
  explicit PixelBgr_08a191f4(const Color_08a191f4 &color) { r = color.r; g = color.g; b = color.b; }
};

/* The fill functions for 32-bit pixels take the pixel as one word. */
extern "C" void FUN_08aa2e44(void *surface, unsigned int word);
extern "C" void FUN_08aa2dec(void *surface, int x, int y, int width, int height, unsigned int word);

template <class Pixel>
struct Surface_08a191f4 {
  Pixel *pixels;
  int width;
  int stride;   /* pixels per row */
  int height;

  Pixel *row(int y) const { return pixels + stride * y; }
  Pixel get(int x, int y) const { return pixels[x + y * stride]; }
  void set(int x, int y, Pixel pixel) { pixels[x + y * stride] = pixel; }
  void fill(Pixel pixel) { FUN_08aa2e44(this, reinterpret_cast<const unsigned int &>(pixel)); }
  void fillRows(int x, int y, int columns, int rows, Pixel pixel)
  {
    FUN_08aa2dec(this, x, y, columns, rows, reinterpret_cast<const unsigned int &>(pixel));
  }
};

/* The virtual tables (at +0 and +12) are not declared: these sources call no virtual method. */
template <class Pixel>
struct Image_08a191f4 {
  void **vtable;
  int width;
  int height;
  void **format_vtable;
  int format_width;
  int format_height;
  int format_stride;
  int format;
  Surface_08a191f4<Pixel> surface;   /* +32 */
};

#endif
