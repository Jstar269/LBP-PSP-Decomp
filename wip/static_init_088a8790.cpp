/* LBPMATCH module=EBOOT.BIN start=0x088a8790 end=0x088a8ac8 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bee414 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium), after src/eboot/static_init_089efc90.cpp; near miss, NOT exact; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/static_holder.h"

extern "C" {
    extern const char DAT_08bb303c[];
    extern const char DAT_08bb3048[];
    extern const char DAT_08bb3058[];
}

inline int hashPath(const char *path)
{
    int hash = FUN_08a9d790(TextView(path));
    ignore(TextView(path));
    return hash;
}

float DAT_08bee440 = dyn(-3.40282347e+38f);
int DAT_08bee43c = dyn(9);
int DAT_08bee438 = dyn(13);
int DAT_08bee434 = dyn(25);
int DAT_08bee430 = dyn(6);
int DAT_08bee42c = dyn(15);
int DAT_08bee428 = dyn(15);
int DAT_08bee41c = hashPath(DAT_08bb303c);
int DAT_08bee418 = hashPath(DAT_08bb3048);
int DAT_08bee414 = hashPath(DAT_08bb3058);

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
// NEAR 210 words (214/206): .bss offsets for DAT_08bee428..440 shifted +24 bytes from retail; twin 0x0890aebc matched EXACT with array DAT_08bef148[]. Ruled out: HashInit struct, DAT_08bee414[] array with reversed order.
// near miss from lane ad1227-b06 (unreviewed)
