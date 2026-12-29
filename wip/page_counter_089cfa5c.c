/* LBPMATCH module=EBOOT.BIN start=0x089cfa5c end=0x089cfbd4 symbol=FUN_089cfa5c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/page_status_text.h"

struct Counter_089cfa5c {
    char unk_00[32];
    void *label;
    int unk_24;
    unsigned limit;
};

extern const char DAT_08bb3758[];
extern void FUN_089d222c(void *, int);
extern void FUN_089cf958(struct Counter_089cfa5c *);

void FUN_089cfa5c(struct Counter_089cfa5c *self, unsigned value)
{
    unsigned short buffer[32], limit[32];
    unsigned short *one[1], *two[2];
    struct Msg1Status message, both;
    struct Msg2Status label, bothLabel;
    if (self->limit < value) {
        FUN_088399bc(buffer, 32, DAT_08bb3758, value);
        void *widget = self->label;
        one[0] = buffer;
        FUN_0897265c(&message, DAT_08be85fc, 644, 1, one);
        FUN_089762a0(&label, &message);
        FUN_089d1dfc(widget, &label, 0);
        FUN_088cc71c(&label.inner_08);
        FUN_088cc71c(&message);
    } else {
        FUN_088399bc(buffer, 32, DAT_08bb3758, value);
        FUN_088399bc(limit, 32, DAT_08bb3758, self->limit);
        void *widget = self->label;
        two[0] = buffer;
        two[1] = limit;
        FUN_0897265c(&both, DAT_08be85fc, 645, 2, two);
        FUN_089762a0(&bothLabel, &both);
        FUN_089d1dfc(widget, &bothLabel, 0);
        FUN_088cc71c(&bothLabel.inner_08);
        FUN_088cc71c(&both);
    }
    FUN_089d222c(self->label, 0);
    FUN_089cf958(self);
}
// near miss: 6 words. What differs: the saved registers s7 and s8 that hold the two label buffers (sp+28, sp+44) are swapped.
// Ruled out: function-level and block-level locals, 32 orders of the statements, a C++ form with 13 variants.
// near miss from lane ad1227-m11 (unreviewed)
