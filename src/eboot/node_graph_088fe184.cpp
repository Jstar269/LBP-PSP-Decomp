/* LBPMATCH module=EBOOT.BIN start=0x088fe184 end=0x088fe728 symbol=_ZN15Screen_088fe028C1EiRK8TextView lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/dat_08bf7304.h"
#include "lbp/figure_states_088fa4b4.h"

/* A tree of nodes: eight leaves, combined pairwise into one root. */
Screen_088fe028::Screen_088fe028(int a, const TextView &n)
    : FigureState(a, n)
{
    FUN_08a50fbc();
    ClipTable_088f9e9c *clips = &DAT_08bf7304->animator.clips;
    Clip_088fe184 *const *clip = &clips->clips[44];
    for (int i = 0; i < 8; ++i)
        FUN_088f9e9c(clips, &unk_1c[i], *clip++, 0);
    FUN_088f9fa8(clips, &unk_3c[0], unk_1c[0], unk_1c[1]);
    FUN_088f9fa8(clips, &unk_3c[1], unk_3c[0], unk_1c[2]);
    FUN_088f9fa8(clips, &unk_3c[2], unk_1c[3], unk_1c[4]);
    FUN_088f9fa8(clips, &unk_3c[3], unk_3c[2], unk_1c[5]);
    FUN_088f9fa8(clips, &unk_3c[4], unk_3c[1], unk_3c[3]);
    FUN_088f9fa8(clips, &unk_3c[6], unk_1c[6], unk_1c[7]);
    FUN_088f9fa8(clips, &unk_3c[5], unk_3c[4], unk_3c[6]);
    FUN_088fa28c(&unk_58, unk_3c[5]);
}
