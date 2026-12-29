/* LBPMATCH module=EBOOT.BIN start=0x088d383c end=0x088d3918 symbol=FUN_088d383c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m15, Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the name as base + number - 1 instead of [number - 1]; exact match verified; names and types await human review. */
#include "lbp/path_view_088b6fb8.h"

struct Text_088d383c {
    int unk_00[4];
    Text_088d383c(const unsigned short *text);
    Text_088d383c(const Text_088d383c &);
};
extern "C" void FUN_088d37b8(Text_088d383c *, const unsigned short *);
inline Text_088d383c::Text_088d383c(const unsigned short *text) { FUN_088d37b8(this, text); }

extern bool DAT_08beecb1;
extern void *DAT_08be85fc;
extern const char DAT_08bb4318[];
extern "C" {
    void FUN_08882764();
    const unsigned short *FUN_08970dbc(void *, int id);
    void FUN_088399bc(unsigned short *out, int size, const char *format, ...);
}

inline bool isHidden(const ItemRank &entry) { return (entry.unk_01 & 1) && !DAT_08beecb1; }

/* The name an entry shows: a fixed text, or its name from the table behind the record. */
extern "C" Text_088d383c FUN_088d383c(SelectionItem *item, const ItemRank &entry)
{
    FUN_08882764();
    unsigned short text[24];
    if (isHidden(entry))
        return Text_088d383c(FUN_08970dbc(DAT_08be85fc, 450));
    FUN_088399bc(text, 17, DAT_08bb4318, (item->itemData()->names + entry.place - 1)->text);
    return Text_088d383c(text);
}
