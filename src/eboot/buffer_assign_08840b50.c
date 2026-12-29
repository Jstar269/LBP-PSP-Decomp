/* LBPMATCH module=EBOOT.BIN start=0x08840b50 end=0x08840c48 symbol=FUN_08840b50 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m07, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */

#include "lbp/rd2b_bufowner.h"
extern unsigned int DAT_08bdb118;
extern unsigned int DAT_08bedb24;
extern void FUN_088050b8(void *owned);
extern void FUN_08a9e11c(void *buffer);
extern void *FUN_08a9f058(unsigned int size, unsigned int align, int a2, int a3);
extern void FUN_08adbe84(void *dst, const void *src, unsigned int size);

void FUN_08840b50(struct BufferOwner *self, const void *src, unsigned int size, unsigned int tag)
{
    void *owned = self->owned;
    if (owned != 0) {
        self->owned = 0;
        FUN_088050b8(owned);
    }
    if (self->buffer != 0) {
        FUN_08a9e11c(self->buffer);
        self->buffer = 0;
    }
    if (DAT_08bdb118 >= DAT_08bedb24 + size) {
        void *buf = FUN_08a9f058(size, 16, 0, 0);
        if (buf != 0) {
            self->buffer = buf;
            self->tag = tag;
            self->size = size;
            DAT_08bedb24 += size;
            FUN_08adbe84(buf, src, size);
        }
    }
}
