/* LBPMATCH module=EBOOT.BIN start=0x089efc90 end=0x089f0370 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf36e8 rodata=0x08bc28a0 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* The hashes of the dissolve and default material textures, and the two texture maps of this file. */
#include "lbp/map_tree.h"
#include "lbp/path_hash.h"
#include "lbp/static_holder.h"

struct Value_089ee1b4 {
    int key;
    int mapped;
};
struct Value_089ee5a8 {
    int key;
    int mapped;
};
ERASE_INSTANCE(Value_089ee1b4, GameHeapNodes, FUN_089ee1b4);
ERASE_INSTANCE(Value_089ee5a8, GameHeapNodes, FUN_089ee5a8);

extern "C" {
    extern const char DAT_08bc28a4[]; /* "materials\\dissolve\\gas.mip" */
    extern const char DAT_08bc28c0[]; /* "materials\\dissolve\\gasberry.mip" */
    extern const char DAT_08bc28e0[]; /* "materials\\dissolve\\gasblack.mip" */
    extern const char DAT_08bc2900[]; /* "materials\\dissolve\\gasblue.mip" */
    extern const char DAT_08bc2920[]; /* "materials\\dissolve\\gasgreen.mip" */
    extern const char DAT_08bc2940[]; /* "materials\\dissolve\\gasred.mip" */
    extern const char DAT_08bc2960[]; /* "materials\\default\\default_placeholder.mip" */
    extern const char DAT_08bc298c[]; /* "materials\\default\\ultradensedeuterium.mip" */
}

inline int hashPath(const char *path)
{
    int hash = FUN_08a9d790(TextView(path));
    ignore(TextView(path));
    return hash;
}

float DAT_08bf3768 = dyn(-3.40282347e+38f);
int DAT_08bf3764 = dyn(9);
int DAT_08bf3760 = dyn(13);
int DAT_08bf375c = dyn(25);
int DAT_08bf3758 = dyn(6);
int DAT_08bf3754 = dyn(15);
int DAT_08bf3750 = dyn(15);
int DAT_08bf373c[5];
OwningMap<Value_089ee1b4, GameHeapNodes> DAT_08bf3724;
OwningMap<Value_089ee5a8, GameHeapNodes> DAT_08bf370c;
ObjRef DAT_08bf3708;
int DAT_08bf3704 = hashPath(DAT_08bc28a4);
int DAT_08bf3700 = hashPath(DAT_08bc28c0);
int DAT_08bf36fc = hashPath(DAT_08bc28e0);
int DAT_08bf36f8 = hashPath(DAT_08bc2900);
int DAT_08bf36f4 = hashPath(DAT_08bc2920);
int DAT_08bf36f0 = hashPath(DAT_08bc2940);
int DAT_08bf36ec = hashPath(DAT_08bc2960);
int DAT_08bf36e8 = hashPath(DAT_08bc298c);

STATIC_HOLDER(Holder_08be83f0, DAT_08be83f0, DAT_08be8430);
STATIC_HOLDER(Holder_08be83e8, DAT_08be83e8, DAT_08be8418);
STATIC_HOLDER(Holder_08be83e0, DAT_08be83e0, DAT_08be8400);
STATIC_HOLDER(Holder_08bef898, DAT_08bef898, DAT_08bef8b8);
STATIC_HOLDER(Holder_08beda38, DAT_08beda38, DAT_08beda68);
