/* LBPMATCH module=EBOOT.BIN start=0x088fc248 end=0x088fc964 symbol=_ZN14State_088fc248C1EiRK8TextView lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p27, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the constructor of the output pair clears its two references a second time; exact match verified; names and types await human review. */
#include "lbp/dat_08bf7304.h"
#include "lbp/figure_states_088fa4b4.h"

extern "C" int FUN_088fa108(ClipTable_088f9e9c *clips, Ref_088fe028 *slot, Ref_088fe028 first, Ref_088fe028 second, unsigned char flag);

inline void setNode(Blend_088fc248 &blend, Ref_088fe028 node) { blend.node.assign(node.p); }

State_088fc248::State_088fc248(int a, const TextView &n)
    : FigureState(a, n), unk_64(10.0f), unk_68(true), unk_69(false), unk_6c(8), unk_70(false), unk_71(false),
      unk_74(0), unk_78(0), unk_7c(0), unk_80(0), unk_84(0), unk_88(0), unk_124(0)
{
    FUN_08a50fbc();
    ClipTable_088f9e9c *clips = &DAT_08bf7304->animator.clips;
    FUN_088f9e9c(clips, &leaves[3], clips->clips[26], 1);
    FUN_088f9e9c(clips, &leaves[4], clips->clips[25], 1);
    FUN_088f9e9c(clips, &leaves[5], clips->clips[27], 1);
    FUN_088f9e9c(clips, &leaves[6], clips->clips[28], 1);
    FUN_088f9e9c(clips, &leaves[0], clips->clips[0], 1);
    FUN_088f9e9c(clips, &leaves[1], clips->clips[0], 1);
    FUN_088f9e9c(clips, &leaves[2], clips->clips[8], 0);
    FUN_088f9e9c(clips, &leaves[7], clips->clips[42], 0);
    FUN_088f9e9c(clips, &leaves[8], clips->clips[29], 0);
    FUN_088fa108(clips, &crossed[0], leaves[3], leaves[5], 1);
    FUN_088fa108(clips, &crossed[1], crossed[0], leaves[6], 1);
    FUN_088f9fa8(clips, &pairs[3], leaves[0], leaves[1]);
    FUN_088f9fa8(clips, &pairs[2], pairs[3], leaves[2]);
    FUN_088f9fa8(clips, &pairs[0], crossed[1], leaves[8]);
    FUN_088f9fa8(clips, &pairs[1], pairs[0], pairs[2]);
    FUN_088fa28c(&output, pairs[1]);
    setNode(blend_104, pairs[2]);
    setNode(blend_114, pairs[3]);
}
