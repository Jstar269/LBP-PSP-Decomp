/* LBPMATCH module=EBOOT.BIN start=0x089839e0 end=0x08983c38 symbol=FUN_089839e0 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b18, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/interface_resources_08966210.h"
#include "lbp/popit_items_0898617c.h"

struct PopitGroupView_089839e0 {
    char unk_00[34];
    bool has_texts;
};
struct PopitItemView_089839e0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16(int *, int *);
    char unk_04[36];
    PopitText text;

    void setText(const PopitText &t) { text = t; }
};
extern "C" {
    void *FUN_089836e8(const unsigned short *);
    void FUN_089d6718(PopitList *, int key, int, void *, int);
    PopitGroupView_089839e0 *FUN_089d3bac(PopitList *, int key);
    void FUN_089d705c(PopitList *, PopitGroupView_089839e0 *, int count);
    PopitItemView_089839e0 *FUN_08983664(int, const ResourceSlot &);
    PopitItemView_089839e0 *FUN_089835d0(int event, int value, const ResourceSlot &);
    PopitItemView_089839e0 *FUN_08983538(int, PopitList *, const ResourceSlot &);
    void FUN_089d7dc8(PopitList *, PopitItemView_089839e0 *, PopitGroupView_089839e0 *, int index, int);
}

/* Fills a menu from two tables that end with a zero: its group_row, and the rows of each page. */
extern "C" void FUN_089839e0(PopitList *list, const PopitGroupRow *group_row, const PopitItemsRow *items_row)
{
    for (; group_row->name_hash; ++group_row) {
        void *label = FUN_089836e8(FUN_08970dbc(resources(), group_row->title));
        FUN_089d6718(list, group_row->name_hash, 0, label, 0);
    }

    const PopitItem *row;
    for (; (row = items_row->items) != 0; ++items_row) {
        bool has_texts = false;
        int count = 0;
        for (const PopitItem *r = row; r->icon.ptr; ++r) {
            ++count;
            if (r->text.text != -1)
                has_texts = true;
        }
        int index = 0;
        PopitGroupView_089839e0 *group = FUN_089d3bac(list, items_row->name_hash);
        FUN_089d705c(list, group, count);
        group->has_texts = has_texts;

        for (; row->icon.ptr; ++row, ++index) {
            PopitItemView_089839e0 *item;
            if (row->unk_08)
                item = FUN_08983664(row->unk_08, ResourceSlot(row->icon.ptr));
            else if (row->event)
                item = FUN_089835d0(row->event, row->value, ResourceSlot(row->icon.ptr));
            else if (row->unk_10)
                item = FUN_08983538(row->unk_10, list, ResourceSlot(row->icon.ptr));
            else
                item = 0;
            item->setText(row->text);
            item->v16(&row->alternate.ptr->unk_04, &row->icon.ptr->unk_04);
            FUN_089d7dc8(list, item, group, index, 0);
        }
    }
}
