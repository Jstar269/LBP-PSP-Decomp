/* LBPMATCH module=EBOOT.BIN start=0x088d0208 end=0x088d036c symbol=FUN_088d0208 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); MATCH-PENDING matching idiom: an empty first branch (no form with an early return matches); exact match verified; names and types await human review. */
#include "lbp/rd4d_intpair.h"
struct Item_088d0208 {
    char unk_00[32];
    Rd4dIntPair id;
};
struct Slot_088d0208 {
    int unk_00;
    int unk_04;
    Item_088d0208 *item;
    int unk_0c[7];
};
struct Mgr_088d0208 {
    char unk_00[336];
    Slot_088d0208 *slots;
    char unk_154[256];
    unsigned short index;
    Slot_088d0208 *get(int i)
    {
        Slot_088d0208 *s = 0;
        if (i != 0xffff)
            s = &slots[i & 0xffff];
        return s;
    }
};
struct State_088d0208 {
    char pad_00[4];
    int mode;
};
struct Sub_088d0208 {
    unsigned short unk_00[9];
    unsigned short owner;
};
struct Info_088d0208 {
    char unk_00[24];
    Sub_088d0208 *sub;
    char unk_1c[4];
    bool active;
    int owner;
    bool mine() const { return active && owner == sub->owner; }
};
struct Net_088d0208 {
    char unk_00[28];
    int unk_1c;
    int unk_20;
    int unk_24;
};
struct Editor_088d0208;
extern Editor_088d0208 *DAT_08beee0c;
extern Mgr_088d0208 *DAT_08beed14;
extern Net_088d0208 *DAT_08beed8c;
extern "C" int FUN_088f65dc(Editor_088d0208 *editor, void (*callback)());
extern "C" void FUN_088eca74(Editor_088d0208 *editor, int a, int b);
extern "C" void FUN_088e68a0(Editor_088d0208 *editor, bool show, int id);
extern "C" State_088d0208 *FUN_088dc4b4(Mgr_088d0208 *mgr);
extern "C" Info_088d0208 *FUN_088d7f9c();
extern "C" void FUN_088e441c(Net_088d0208 *net, Rd4dIntPair id);
extern "C" void FUN_088e5248(Net_088d0208 *net, int a, int b);

extern "C" void FUN_088d0208()
{
    if (FUN_088f65dc(DAT_08beee0c, FUN_088d0208))
        return;
    FUN_088eca74(DAT_08beee0c, 0, 248);
    FUN_088e68a0(DAT_08beee0c, true, 31);
    Mgr_088d0208 *mgr = DAT_08beed14;
    Slot_088d0208 *slot = mgr->get(mgr->index);
    if (FUN_088dc4b4(mgr)->mode == 2 && slot) {
        if (slot->unk_04 && FUN_088d7f9c()->mine()) {
            /* Nothing to do for the player's own entry. */
        } else if (slot->item && FUN_088d7f9c()->mine()) {
            Rd4dIntPair id = slot->item->id;
            FUN_088e441c(DAT_08beed8c, id);
        } else {
            Net_088d0208 *net = DAT_08beed8c;
            FUN_088e5248(net, net->unk_1c, net->unk_24);
        }
    }
}
