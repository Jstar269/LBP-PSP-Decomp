/* LBPMATCH module=EBOOT.BIN start=0x088d71b4 end=0x088d7500 symbol=FUN_088d71b4 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p22, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/selection_items_088d2940.h"
struct ResourceText_088d71b4 {
    int unk_00;
    int unk_04;
    const unsigned short *text;
};
struct Source_088d71b4 {
    int unk_00;
    int unk_04;
    int unk_08;
    const ResourceText_088d71b4 *title;
    const ResourceText_088d71b4 *text;
};
extern "C" {
void *memset(void *to, int value, unsigned size);
void FUN_088d48cc(SelectionItem *self, SelectionKey key);
const unsigned short *FUN_08970dbc(void *table, int id);
unsigned FUN_088d7ad0(SelectionManager *manager, int id, void *ranks);
void FUN_088d5b38(SelectionItem *self, void *ranks, bool notify);
}
inline void *&resources() { static void *table; return table; }
inline void copyText(unsigned short *to, const unsigned short *from, int limit)
{
    for (int i = 0; *from != 0 && i < limit; i++)
        *to++ = *from++;
    *to = 0;
}
inline void setTitle(StoredItem *item, const unsigned short *text)
{
    if (!item->hasLiveData())
        copyText(item->itemData()->title, text, 64);
}
inline void setText(StoredItem *item, const unsigned short *text)
{
    if (!item->hasLiveData())
        copyText(item->itemData()->text, text, 207);
}
/* A stored item made from the key and texts of its source. */
extern "C" void FUN_088d71b4(StoredItem *self, SelectionKey key, const void *from, void *ranks)
{
    const Source_088d71b4 *source = static_cast<const Source_088d71b4 *>(from);
    FUN_088d48cc(self, key);
    self->kind = 2;
    memset(&self->data, 0, sizeof(self->data));
    if (source->title)
        setTitle(self, source->title->text);
    else
        setTitle(self, FUN_08970dbc(resources(), 632));
    if (source->text)
        setText(self, source->text->text);
    else
        setText(self, FUN_08970dbc(resources(), 632));
    self->flags &= ~0x8000;
    self->level = FUN_088d7ad0(DAT_08beed14, key.unk_04, ranks);
    FUN_088d5b38(self, ranks, false);
    self->texts[0].text = self->itemData()->title;
    self->texts[1].text = self->itemData()->text;
    self->texts[2].text = 0;
}
