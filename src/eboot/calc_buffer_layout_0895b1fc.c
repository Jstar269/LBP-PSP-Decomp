/* LBPMATCH module=EBOOT.BIN start=0x0895b1fc end=0x0895b43c symbol=FUN_0895b1fc lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: explicit guard and first-byte test for a fixed-address local static; names and types await human review. */
#include "lbp/movie_renderer_0895b1fc.h"

void FUN_0895b1fc(struct MovieRenderer *renderer, struct MovieFrames *d,
                  unsigned int *uOffset, unsigned int *vOffset, unsigned int *alphaOffset,
                  unsigned int *totalSize, unsigned int *fullStride, unsigned int *chromaStride)
{
    unsigned int yStride = d->slots[0].y.enabled ? d->width : 0;
    unsigned int alphaStride = d->slots[0].alpha.enabled ? d->width : 0;
    unsigned int uvStride = 0;
    if (d->slots[0].u.enabled) {
        initMovieRenderer();
        uvStride = (unsigned int)(d->chromaWidth + 15) & ~15u;
    }
    unsigned s = d->height;
    unsigned h = d->chromaHeight;
    initMovieRenderer();
    unsigned int yBytes = (unsigned int)(yStride * s + 127) & ~127u;
    initMovieRenderer();
    unsigned int alphaBytes = (unsigned int)(alphaStride * s + 127) & ~127u;
    initMovieRenderer();
    unsigned int chromaBytes = (unsigned int)(uvStride * h + 127) & ~127u;
    unsigned int base = yBytes + alphaBytes;
    *alphaOffset = yBytes;
    *uOffset = base;
    *vOffset = base + chromaBytes;
    *totalSize = base + chromaBytes * 2;
    *fullStride = yStride | alphaStride;
    *chromaStride = uvStride;
}
