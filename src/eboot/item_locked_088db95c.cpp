/* LBPMATCH module=EBOOT.BIN start=0x088db95c end=0x088dba48 symbol=FUN_088db95c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Sub_088db95c {
    char unk_00[16];
    unsigned short category;
};
struct Page_088db95c {
    char unk_00[24];
    Sub_088db95c *sub;
};
struct Pages_088db95c {
    char unk_00[28];
    Page_088db95c **begin;
    Page_088db95c **end;
    Page_088db95c *top()
    {
        bool ok = this != 0;
        if (!ok || begin == end)
            return 0;
        return end[-1];
    }
    int category() { return top()->sub->category; }
};
#include "lbp/item_entry_088d7e8c.h"
struct Mgr_088db95c {
    int unk_00[2];
    int mode;
    char unk_0c[340];
    Entry_088d7e8c *entries;
};
extern Pages_088db95c *DAT_08beee0c;
extern void *DAT_08beed8c;
extern "C" int FUN_088e1d90(void *p);

extern "C" bool FUN_088db95c(Mgr_088db95c *self)
{
    Pages_088db95c *pages = DAT_08beee0c;
    int category = pages->category();
    if (self->entries[category].kind == 2)
        return true;
    if (self->entries[pages->category()].kind == 1 && self->mode == 2 && FUN_088e1d90(DAT_08beed8c))
        return true;
    return false;
}
