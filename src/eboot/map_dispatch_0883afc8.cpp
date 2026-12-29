/* LBPMATCH module=EBOOT.BIN start=0x0883afc8 end=0x0883b034 symbol=FUN_0883afc8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/path_hash.h"
#include "lbp/rd1c_rbtree.h"

struct Named_0883afc8 {
    char pad_00[16];
    TextView name;
};
struct Target_0883afc8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void invoke(void *);
};
struct Entry_0883afc8 : RbNode {
    unsigned key;
    Target_0883afc8 *target;
};
struct Context_0883afc8 {
    char pad_00[164];
    RbTree targets;
};
extern "C" Entry_0883afc8 *FUN_08839b94(RbTree *, const unsigned &);

extern "C" void FUN_0883afc8(Named_0883afc8 **item, void *arg, Context_0883afc8 *ctx)
{
    TextView name = (*item)->name;
    unsigned key = FUN_08a9d790(name);
    FUN_08839b94(&ctx->targets, key)->target->invoke(arg);
}
