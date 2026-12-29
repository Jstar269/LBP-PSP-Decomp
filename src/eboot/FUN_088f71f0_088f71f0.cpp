/* LBPMATCH module=EBOOT.BIN start=0x088f71f0 end=0x088f72d8 symbol=FUN_088f71f0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); exact match verified; names and types await human review. */

#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
extern "C" void FUN_088d1634(void *, int, SelectionItem **);
extern "C" void FUN_088e447c(void *, int, Profile_088e1b10 **);
extern "C" void FUN_08970b6c(void *);

struct MsgA {
    void *p;
    inline MsgA(int code, SelectionItem **arg) { FUN_088d1634(this, code, arg); }
    inline ~MsgA()
    {
        if (p != 0) {
            FUN_08970b6c(p);
        }
    }
};

struct MsgB {
    void *p;
    int f4;
    int f8;
    inline MsgB(int code, Profile_088e1b10 **arg) { FUN_088e447c(this, code, arg); }
    inline ~MsgB()
    {
        if (p != 0) {
            FUN_08970b6c(p);
        }
    }
};

extern "C" void FUN_0896fc44(void *, const void *);

struct Bus {
    inline void send(const MsgA &m) { FUN_0896fc44(this, &m); }
    inline void send(const MsgB &m) { FUN_0896fc44(this, &m); }
};

extern "C" unsigned char DAT_08beee5e;
extern "C" unsigned char DAT_08beee5c;
extern "C" Bus *DAT_08bf03b8;

extern "C" void FUN_088f71f0(Page_088f7950 *page, unsigned char param_2)
{
    if (DAT_08beee5e == 0 && DAT_08beee5c == 0) {
        unsigned short idx = page->target->unk_0e;
        if (idx != 0xffff) {
            SelectionSlot *s = DAT_08beed14->slot_at(idx);
            if (s->unk_04 != 0 || param_2 != 0) {
                DAT_08bf03b8->send(MsgB(32000, &s->unk_04));
            } else {
                DAT_08bf03b8->send(MsgA(22000, &s->item));
            }
        }
    }
}
