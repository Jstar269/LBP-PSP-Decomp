/* LBPMATCH module=EBOOT.BIN start=0x0886bac0 end=0x0886bcc4 symbol=FUN_0886bac0 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/owning_list.h"
#include "lbp/request_handle.h"
#include "lbp/tinyxml.h"

struct Item_0886bac0 {
    int unk_00[2];
    RequestHandle request;
};
typedef OwningList<Item_0886bac0, SystemHeapNodes> ItemList_0886bac0;

struct Group_0886bac0 {
    int kind;
    int unk_04;
    ListLink lists;             /* a list of item lists */
};
struct Reader_0886bac0 {
    char unk_00[408];
    Group_0886bac0 groups[16];
    int count;
};
extern "C" int FUN_0888902c(const char **, int);        /* reads a character entity */
extern "C" bool FUN_0888f388(const TiXmlElement *, int *, ItemList_0886bac0 *);
extern "C" void FUN_0886ba38(ListLink *, const ItemList_0886bac0 &);    /* insert */

extern "C" void FUN_0886bac0(Reader_0886bac0 *self, const char *text, int *kind)
{
    if (self->count >= 16)
        return;
    char *decoded = new char[strlen(text) + 1];
    const char *in = text;
    char *out = decoded;
    while (*in) {
        char c = *in;
        if (c == '&')
            c = FUN_0888902c(&in, 0);
        else
            ++in;
        *out++ = c;
    }
    *out = '\0';
    self->groups[self->count].kind = *kind;
    TiXmlDocument document;
    document.Parse(decoded, 0, TIXML_ENCODING_UTF8);
    ItemList_0886bac0 items;
    items.reset();
    if (FUN_0888f388(document.FirstChildElement(), kind, &items)) {
        FUN_0886ba38(&self->groups[self->count].lists, items);
        ++self->count;
    }
    delete[] decoded;
}
