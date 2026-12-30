#ifndef LBP_MOVIE_FRAME_08959974_H
#define LBP_MOVIE_FRAME_08959974_H
/* Movie decoding planes, their strides and the texture extents used for drawing. */
struct MoviePlane {
    int enabled;
    unsigned address, stride;
};

struct MovieFrame {
    struct MoviePlane y, u, v, alpha;
};

struct MovieFrames {
    int count;
    unsigned width, height, chromaWidth, chromaHeight;
    int index;
    struct MovieFrame slots[2];
    unsigned textureWidth, textureHeight, chromaTextureWidth, chromaTextureHeight;
    unsigned totalSize;
    unsigned base[2];
};

struct MovieStream {
    unsigned width, height;
    unsigned frameCount, frame;
    char pad_10[12];
    int unk_1c;
    char pad_20[0xc0];
    unsigned unk_e0;
};

struct MovieRenderer {
    struct YuvLut_0895aa5c *lut;
};
#endif
