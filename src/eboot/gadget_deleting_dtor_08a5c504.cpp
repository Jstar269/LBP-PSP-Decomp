/* LBPMATCH module=EBOOT.BIN start=0x08a5c504 end=0x08a5c608 symbol=_ZN15Gadget_08a5c504D0Ev lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/game_list_08a5088c.h"
#include "lbp/scene_object_08a31c54.h"

struct Child_08a5c504 {
    virtual ~Child_08a5c504();
};
struct Entry_08a5c504 {
    int unk_00[3];
};
struct Base_08a5b370 : SceneObject {
    virtual void v0();
    virtual ~Base_08a5b370();
    char unk_98[372];
};
struct Gadget_08a5c504 : Base_08a5b370 {
    virtual void v0();
    virtual ~Gadget_08a5c504();
    GameList_08a5088c<int> list_20c;
    GameList_08a5088c<Entry_08a5c504> list_214;
    char unk_21c[76];
    SceneObject *target;
    int target_id_26c;
    char unk_270[112];
    Child_08a5c504 *child;
};

extern "C" {
    extern void *DAT_08bf03b8;
    void FUN_0896f07c(void *, int, void *);
}

Gadget_08a5c504::~Gadget_08a5c504()
{
    if (target == FUN_08a52bb8(FUN_08a50fbc(), &target_id_26c))
        target->v42(0);
    FUN_0896f07c(DAT_08bf03b8, 0, child);
    delete child;
}
