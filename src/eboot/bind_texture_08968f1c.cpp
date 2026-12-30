/* LBPMATCH module=EBOOT.BIN start=0x08968f1c end=0x08969024 symbol=FUN_08968f1c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p40, Codex, gpt-6.3-astra; reviewed in ad1229-prd2/join, Codex GPT-6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"
#include "lbp/texture_08aa9e14.h"

extern "C" void FUN_089596cc(CmdList *, int, int, int, int, const void *);

static inline void enableTexture(CmdList *list, unsigned palette, unsigned blocks)
{
    *list->cursor++ = 0x1e000001;
    if (palette) {
        unsigned *cmd = list->cursor;
        cmd[0] = 0xc500ff03;
        cmd[1] = 0xb0000000 | (palette & 0xffffff);
        cmd[2] = 0xb1000000 | (((palette >> 24) & 15) << 16);
        cmd[3] = 0xc4000000 | blocks;
        list->cursor += 4;
    }
}

static inline void setTexture(CmdList *list, unsigned format, int width, int height, unsigned char *const levels[])
{
    unsigned *cmd = list->cursor;
    cmd[0] = 0xc2000001;
    cmd[1] = 0xc3000000 | format;
    list->cursor += 2;
    FUN_089596cc(list, 0, width, height, width, levels[0]);
}

extern "C" void FUN_08968f1c(PrimEmitter *emitter, const IndexedTexture *texture, unsigned format, unsigned blocks)
{
    if (texture) {
        enableTexture(emitter->list, reinterpret_cast<unsigned>(texture->palette), blocks);
        setTexture(emitter->list, format, texture->width, texture->height, texture->pixels);
        *emitter->list->cursor++ = 0xcb000000;
    } else {
        *emitter->list->cursor++ = 0x1e000000;
    }
}
