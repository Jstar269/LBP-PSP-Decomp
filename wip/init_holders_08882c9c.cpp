/* LBPMATCH module=EBOOT.BIN start=0x08882c9c end=0x088832cc symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bedfb0 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps initialization dynamic. */
#include "lbp/map_tree.h"
#include "lbp/static_holder.h"

float DAT_08bee074 = dyn(-3.40282347e38f);
int DAT_08bee070 = dyn(9);
int DAT_08bee06c = dyn(0xd);
int DAT_08bee068 = dyn(0x19);
int DAT_08bee064 = dyn(6);
int DAT_08bee060 = dyn(0xf);
int DAT_08bee05c = dyn(0xf);

extern "C" void FUN_0888091c(void *);

/* Object counted in its first word. */
struct Counted_08882c9c {
    int refs;

    ~Counted_08882c9c() { FUN_0888091c(this); }
    void operator delete(void *p) { FUN_08adb8a4(p); }
};

struct CountedRef_08882c9c {
    Counted_08882c9c *object;

    CountedRef_08882c9c() : object(0) {}
    ~CountedRef_08882c9c()
    {
        if (object && --object->refs == 0)
            delete object;
    }
};

int DAT_08bee058;
int DAT_08bee054 = dyn(0);
char DAT_08bedfbc[152];
DeleteRef DAT_08bedfb8;
DeleteRef DAT_08bedfb4;
CountedRef_08882c9c DAT_08bedfb0;

STATIC_HOLDER(H0, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(H1, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(H2, DAT_08beda60, DAT_08bedae0);
STATIC_HOLDER(H3, DAT_08bedbb8, DAT_08bedbe0);
STATIC_HOLDER(H4, DAT_08bedbb0, DAT_08bedbc8);
STATIC_HOLDER(H5, DAT_08bedbc0, DAT_08bedbf8);
STATIC_HOLDER(H6, DAT_08bedd60, DAT_08bedd68);
STATIC_HOLDER(H7, DAT_08be83e0, DAT_08be8400);

// The first guard counter load is scheduled before the dynamic stores. Alternative global types,
// initialization order, profiles and member constructors left this boundary unresolved.
// near miss from lane ad1229-p12 (unreviewed)
