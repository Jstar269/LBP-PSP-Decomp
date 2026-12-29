/* LBPMATCH module=EBOOT.BIN start=0x088e246c end=0x088e25f4 symbol=FUN_088e246c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/level_query_088e1c24.h"
#include "lbp/status_panel_088e246c.h"

struct Item_088e246c {
    int unk_00[15];
    OnlineId owner;
    char unk_50[46];
    unsigned short icon;
    OnlineId id() const { return owner; }
};

extern const unsigned short DAT_08bb4318[];
extern const unsigned short DAT_08bc0ec4[];
extern "C" void FUN_088399bc(unsigned short *, int, const unsigned short *, ...);

inline void formatRef(unsigned short *out, const OnlineId &id) { FUN_088399bc(out, 17, DAT_08bb4318, id.data); }

/* Shows the name of the item's owner and the item's icon in the status panel. */
extern "C" void FUN_088e246c(void *, const Item_088e246c *item)
{
    if (item) {
        unsigned short name[17];
        formatRef(name, item->id());
        if (item->icon != 0xffff)
            FUN_089c0cf0(DAT_08beed34, LabelText(TextCopy(name)), DAT_08beed14->icons.at(item->icon));
        else
            FUN_089c0d2c(DAT_08beed34, LabelText(TextCopy(name)));
    } else
        FUN_089c0d2c(DAT_08beed34, LabelText(DAT_08bc0ec4));
}
// Differs: 5 aligned instructions, the order in which the first two words of the name are loaded and stored in the two block copies
// (retail loads +64 before +60).
// Ruled out: the name by value, by const reference and through one or two inline getters, an extra local copy, a wrapper struct,
// const members, a pointer argument, compilers gcc404x-Os, gcc404xsg-Os, gcc402x-Os and gcc404xs-O2.
// near miss from lane ad1227-m09 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet; 9 words differed in the lane
