/* LBPMATCH module=EBOOT.BIN start=0x08827b34 end=0x08827e6c symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bec504 rodata=0x08bab598 */
/* Clone of src/eboot/static_init_0883647c.cpp (lbpclone.py tag a1224b): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, Codex GPT-6), after src/eboot/static_init_088b191c.cpp; exact match verified; names and types await human review. */
#include "lbp/static_holders.h"
float DAT_08bec540 = dyn(-3.40282347e38f);
int DAT_08bec53c = dyn(9);
int DAT_08bec538 = dyn(0xd);
int DAT_08bec534 = dyn(0x19);
int DAT_08bec530 = dyn(6);
int DAT_08bec52c = dyn(0xf);
int DAT_08bec528 = dyn(0xf);

struct Color_08827b34 {
    unsigned r : 8, g : 8, b : 8, a : 8;
    Color_08827b34() : r(0), g(0), b(0), a(255) {}
};
extern "C" int FUN_08a1bea4(int,int,int,int,int);
extern "C" void FUN_08a1bed0(void *,int,int,int,int,Color_08827b34,Color_08827b34,Color_08827b34,Color_08827b34,float);
extern "C" void FUN_08a1befc(void *);
struct State_08827b34 {
    char storage[36];
    State_08827b34() {
        FUN_08a1bed0(this, FUN_08a1bea4(0,2,3,0,0), 0,0,0,
                    Color_08827b34(), Color_08827b34(), Color_08827b34(), Color_08827b34(), 0.0f);
    }
    ~State_08827b34() { FUN_08a1befc(this); }
};
State_08827b34 DAT_08bec504;
LBP_HOLDER(First_08827b34, DAT_08be83f0, DAT_08be8430)
LBP_HOLDER(Second_08827b34, DAT_08be83e8, DAT_08be8418)
LBP_HOLDER(Third_08827b34, DAT_08be83e0, DAT_08be8400)
static First_08827b34 h0;
static Second_08827b34 h1;
static Third_08827b34 h2;
