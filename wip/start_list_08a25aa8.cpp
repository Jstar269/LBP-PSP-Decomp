/* LBPMATCH module=EBOOT.BIN start=0x08a25aa8 end=0x08a25bdc symbol=FUN_08a25aa8 lang=c++ cc=gcc404u-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v15, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct GeList_08a25aa8 {
    unsigned *start, *cur;
    int unk_08, unk_0c;
};

struct FogCommands_08a25aa8 {
    union {
        float number;
        unsigned bits;
    };
};

extern "C" {
extern GeList_08a25aa8 DAT_08bf5f0c[];
extern int DAT_08bf6078;
extern GeList_08a25aa8 *DAT_08bdc188;
extern unsigned char DAT_08bf6148, DAT_08bdc190;
extern unsigned DAT_08bdc194;
extern float DAT_08bdc198, DAT_08bdc19c;
extern M4 DAT_08bf6100;
void FUN_08a25970();

static VFPU_INLINE void putCommand(unsigned *at, unsigned command, unsigned argument)
{
    *at = command << 24 | argument;
}

static VFPU_INLINE unsigned floatArgument(float number)
{
    FogCommands_08a25aa8 word;
    word.number = number;
    return word.bits >> 8;
}

void FUN_08a25aa8()
{
    GeList_08a25aa8 *list = &DAT_08bf5f0c[DAT_08bf6078];
    DAT_08bdc188 = list;
    unsigned *cur = list->start;
    list->cur = cur;
    if (DAT_08bf6148) {
        float far = DAT_08bdc198, near = DAT_08bdc19c;
        cur[0] = 0x1f000001;
        putCommand(cur + 3, 0xcf, DAT_08bdc194 & 0xffffff);
        putCommand(cur + 1, 0xcd, floatArgument(far));
        list->cur = cur + 4;
        putCommand(cur + 2, 0xce, floatArgument(1.0f / (far - near)));
    } else {
        list->cur = cur + 1;
        cur[0] = 0x1f000000;
    }
    FUN_08a25970();
    M4 identity = VFPU(vmidt_q)();
    DAT_08bdc190 = 1;
    DAT_08bf6100 = identity;
}
}
// differs: retail finishes the fog colour command before it starts the far command; here the two are interleaved.
// ruled out: all 24 orders of the four statements, a command writer function, the colour in a local.
// near miss from lane ad1229-v15 (unreviewed)
