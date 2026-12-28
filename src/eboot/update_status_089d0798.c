/* LBPMATCH module=EBOOT.BIN start=0x089d0798 end=0x089d0880 symbol=FUN_089d0798 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/build_status_089c8040.c.; exact match verified; names and types await human review. */
#include "lbp/page_status_text.h"
struct Status_089d0798 {
    char unk_00[16];
    short width;
    char unk_12[110];
    void *label;
    int unk_84, messageId;
};
extern const char DAT_08bb3758[];
extern const float DAT_08bb2218;
extern void FUN_089d299c(void *, short, int, int);
void FUN_089d0798(struct Status_089d0798 *self, float value)
{
    if (!self->label) return;
    unsigned short buffer[32];
    struct Msg2Status label;
    struct Msg1Status message;
    unsigned short *text;
    FUN_088399bc(buffer, 32, DAT_08bb3758, (int)(value * DAT_08bb2218));
    void *widget = self->label;
    text = buffer;
    FUN_0897265c(&message, DAT_08be85fc, self->messageId, 1, &text);
    FUN_089762a0(&label, &message);
    FUN_089d1dfc(widget, &label, 0);
    FUN_088cc71c(&label.inner_08);
    FUN_088cc71c(&message);
    int width = self->width;
    FUN_089d299c(self->label, width - 20, 0, 0);
}
