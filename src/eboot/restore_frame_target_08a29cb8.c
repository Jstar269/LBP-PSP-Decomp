/* LBPMATCH module=EBOOT.BIN start=0x08a29cb8 end=0x08a29de8 symbol=FUN_08a29cb8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m19, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4a_gecmd.h"

struct FrameBuffer_08a29cb8 {
    unsigned int format;
    int unk_04;
    unsigned int address;
};
struct Renderer_08a29cb8 {
    char unk_000[3484];
    int unk_d9c;
    char unk_da0[80];
    void *unk_df0;
    unsigned char unk_df4;
};
extern struct CmdList *DAT_08bdc188;
extern struct FrameBuffer_08a29cb8 *FUN_08a232bc(void);
extern void FUN_08a234e8(struct CmdList *list, int x, int y, int width, int height);
extern void FUN_08a23344(void *);
extern void FUN_08a24370(void);
extern void *FUN_08a232e0(void);
extern void FUN_089698a8(struct CmdList *list, void *);
extern void FUN_08a232a4(int on);

void FUN_08a29cb8(struct Renderer_08a29cb8 *self)
{
    if (self->unk_df4) {
        struct CmdList *list = DAT_08bdc188;
        struct FrameBuffer_08a29cb8 *buffer = FUN_08a232bc();
        unsigned int format = buffer->format;
        unsigned int address = buffer->address;
        *list->cursor++ = format | 0xd2000000;
        *list->cursor++ = (address & 0xffffff) | 0x9c000000;
        *list->cursor++ = 0x9d000200;
        *list->cursor++ = 0x4c007100;
        *list->cursor++ = 0x4d007780;
        FUN_08a234e8(list, 2048, 2048, 480, 272);
        *list->cursor++ = 0xd4000000;
        *list->cursor++ = 0xd5043ddf;
        *list->cursor++ = 0x15000000;
        *list->cursor++ = 0x16043ddf;
        FUN_08a23344(self->unk_df0);
        *list->cursor++ = 0x21000000;
        *list->cursor++ = 0x23000001;
        self->unk_df0 = 0;
        FUN_08a24370();
        FUN_089698a8(list, FUN_08a232e0());
        FUN_08a232a4(0);
        self->unk_d9c = -1;
    }
}
