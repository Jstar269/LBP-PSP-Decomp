/* LBPMATCH module=EBOOT.BIN start=0x08945458 end=0x089454dc symbol=_ZN14Owner_08945458D0Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd1c_rbtree.h"
#include "lbp/root_0894a260.h"

struct RefMap_088eaf2c;
extern "C" {
    void FUN_088eaa24(RefMap_088eaf2c *map, RbNode *node);   /* frees a subtree */
    void FUN_088eaf2c(RefMap_088eaf2c *map);                 /* clear */
}
struct RefMap_088eaf2c : RbTree {
    ~RefMap_088eaf2c() { FUN_088eaa24(this, header.parent); }
};
struct Base_08bb7530 : RootB_0894a260 {
    virtual void v2();
    virtual ~Base_08bb7530() {}
    int unk_04;
};
struct Owner_08945458 : Base_08bb7530 {
    RefMap_088eaf2c first, second;
    virtual void v2();
    virtual ~Owner_08945458();
};

Owner_08945458::~Owner_08945458()
{
    FUN_088eaf2c(&first);
    FUN_088eaf2c(&second);
}
