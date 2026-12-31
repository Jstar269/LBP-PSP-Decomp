/* LBPMATCH module=EBOOT.BIN start=0x08a82c48 end=0x08a82f48 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf7420 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p09, Codex, gpt-6.3-astra); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the constant initializers dynamic as in the runtime stores. */

#include "lbp/static_holders.h"

extern unsigned long long DAT_08beda60;
extern StaticBlock DAT_08bedae0;
extern "C" void FUN_08a5b3c4(void *);

struct StaticState_08a82c48 {
    char unk_00[0x20];
    StaticState_08a82c48() { FUN_08a5b3c4(this); }
};

float DAT_08bf7458 = dyn(-3.40282347e38f);
int DAT_08bf7454 = dyn(9);
int DAT_08bf7450 = dyn(13);
int DAT_08bf744c = dyn(25);
int DAT_08bf7448 = dyn(6);
int DAT_08bf7444 = dyn(15);
int DAT_08bf7440 = dyn(15);
StaticState_08a82c48 DAT_08bf7420;

LBP_HOLDER(Holder0_08a82c48, DAT_08be83f0, DAT_08be8430)
LBP_HOLDER(Holder1_08a82c48, DAT_08be83e8, DAT_08be8418)
LBP_HOLDER(Holder2_08a82c48, DAT_08beda60, DAT_08bedae0)
LBP_HOLDER(Holder3_08a82c48, DAT_08be83e0, DAT_08be8400)
static Holder0_08a82c48 holder0;
static Holder1_08a82c48 holder1;
static Holder2_08a82c48 holder2;
static Holder3_08a82c48 holder3;
