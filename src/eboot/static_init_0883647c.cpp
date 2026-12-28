/* LBPMATCH module=EBOOT.BIN start=0x0883647c end=0x088367b4 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bed9f4 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, Codex GPT-6), after src/eboot/static_init_088b191c.cpp; exact match verified; names and types await human review. */
#include "lbp/static_holders.h"
float DAT_08beda30 = dyn(-3.40282347e38f);
int DAT_08beda2c = dyn(9);
int DAT_08beda28 = dyn(0xd);
int DAT_08beda24 = dyn(0x19);
int DAT_08beda20 = dyn(6);
int DAT_08beda1c = dyn(0xf);
int DAT_08beda18 = dyn(0xf);

struct Color_0883647c {
    unsigned r : 8, g : 8, b : 8, a : 8;
    Color_0883647c() : r(0), g(0), b(0), a(255) {}
};
extern "C" int FUN_08a1bea4(int,int,int,int,int);
extern "C" void FUN_08a1bed0(void *,int,int,int,int,Color_0883647c,Color_0883647c,Color_0883647c,Color_0883647c,float);
extern "C" void FUN_08a1befc(void *);
struct State_0883647c {
    char storage[36];
    State_0883647c() {
        FUN_08a1bed0(this, FUN_08a1bea4(0,2,3,0,0), 0,0,0,
                    Color_0883647c(), Color_0883647c(), Color_0883647c(), Color_0883647c(), 0.0f);
    }
    ~State_0883647c() { FUN_08a1befc(this); }
};
State_0883647c DAT_08bed9f4;
LBP_HOLDER(First_0883647c, DAT_08be83f0, DAT_08be8430)
LBP_HOLDER(Second_0883647c, DAT_08be83e8, DAT_08be8418)
LBP_HOLDER(Third_0883647c, DAT_08be83e0, DAT_08be8400)
static First_0883647c h0;
static Second_0883647c h1;
static Third_0883647c h2;
