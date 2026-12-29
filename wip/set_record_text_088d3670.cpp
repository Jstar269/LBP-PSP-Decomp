/* LBPMATCH module=EBOOT.BIN start=0x088d3670 end=0x088d3710 symbol=FUN_088d3670 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s04, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/tagged_rec.h"
inline void copyText(unsigned short *to, const unsigned short *from, int size)
{
    for (int i = 0; *from && i < size - 1; i++)
        *to++ = *from++;
    *to = 0;
}
extern "C" void FUN_088d3670(TaggedRec *self, int which, const unsigned short *text)
{
    if (self->isLive())
        return;
    ItemTexts *texts = self->textsBehind();
    unsigned short *to = 0;
    int size = 0;
    switch (which) {
    case 0:
        to = texts->text_0;
        size = 65;
        break;
    case 1:
        to = texts->text_1;
        size = 208;
        break;
    }
    if (to)
        copyText(to, text, size);
}
// 17 of 40 words differ, from the copy loop on: retail puts the loop entry (`move v1,v0; size - 1; j`) behind the
// loop and has no test of `to`. Ruled out: 15 loop forms, one call per case, if chains, a default return.
// near miss from lane ad1227-s04 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 17 words differed in the lane
