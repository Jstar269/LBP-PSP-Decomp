/* LBPMATCH module=EBOOT.BIN start=0x088b84ec end=0x088b8be0 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-Os bss=0x08bee510 rodata=0x08bab598 */
/* Reconstruction by an AI agent from the disassembly (Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/map_tree.h"
#include "lbp/static_holder.h"

float DAT_08bee55c = dyn(-3.40282347e38f);
int DAT_08bee558 = dyn(9);
int DAT_08bee554 = dyn(0xd);
int DAT_08bee550 = dyn(0x19);
int DAT_08bee54c = dyn(6);
int DAT_08bee548 = dyn(0xf);
int DAT_08bee544 = dyn(0xf);

struct Value_0883c080 {
    unsigned key;
    ObjRef ref;
};

struct Value_088b8160 {
    unsigned key;
    MessageRef ref;
};

ERASE_INSTANCE(Value_0883c080, SystemHeapNodes, FUN_0883c080);
ERASE_INSTANCE(Value_088b8160, GameHeapNodes, FUN_088b8160);

/* These two map types are constructed out of line. */
struct Map_088b5868 : MapTree<Value_0883c080, SystemHeapNodes> {
    Map_088b5868();
};

struct Map_088b849c : MapTree<Value_088b8160, GameHeapNodes> {
    Map_088b849c();
};

int DAT_08bee540;
Map_088b5868 DAT_08bee528;
Map_088b849c DAT_08bee510;

STATIC_HOLDER(H0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(H1, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(H2, DAT_08beda60, DAT_08bedae0);
STATIC_HOLDER(H3, DAT_08bedbb8, DAT_08bedbe0);
STATIC_HOLDER(H4, DAT_08bedbb0, DAT_08bedbc8);
STATIC_HOLDER(H5, DAT_08bedbc0, DAT_08bedbf8);
STATIC_HOLDER(H6, DAT_08be83e0, DAT_08be8400);
STATIC_HOLDER(H7, DAT_08bedb30, DAT_08bedb38);
STATIC_HOLDER(H8, DAT_08beda50, DAT_08bedab0);
