/* LBPMATCH module=EBOOT.BIN start=0x0896c8dc end=0x0896c9e8 symbol=FUN_0896c8dc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
/* To be merged: include/lbp/column_layout_0896c688.h describes the same object (LayoutColumn) without its children. */
/* A panel that lays its children out in two lists, with the size rule of each direction, and passes the focus on to one child. */
struct PanelItem_0896c8dc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void take_focus();
    virtual void drop_focus();
    unsigned flags;
};
struct PanelLink_0896c8dc {
    PanelLink_0896c8dc *next, *prev;
};
struct PanelNode_0896c8dc : PanelLink_0896c8dc {
    PanelItem_0896c8dc *item;
};
struct PanelCell_0896c8dc {
    PanelLink_0896c8dc items;
    int modes[2];
    short extras[2];
    short sizes[2];
};
/* The cell whose size follows the panel's own in one direction. */
struct PanelStretch_0896c8dc {
    PanelCell_0896c8dc *cell;
    bool active;
    short extra;
};
struct LayoutPanel_0896c8dc : PanelItem_0896c8dc {
    int unk_08[4];
    PanelCell_0896c8dc cells[2];
    PanelItem_0896c8dc *focus;
    PanelStretch_0896c8dc stretch[2];
};

/* Gives the focus to the first child that is shown and can take it. */
extern "C" void FUN_0896c8dc(LayoutPanel_0896c8dc *self)
{
    if (self->flags & 1) {
        PanelItem_0896c8dc *old = self->focus;
        self->focus = 0;
        for (int i = 0; i < 2 && self->focus == 0; ++i) {
            PanelLink_0896c8dc *end = &self->cells[i].items;
            for (PanelLink_0896c8dc *node = end->next; node != end; node = node->next) {
                PanelItem_0896c8dc *item = static_cast<PanelNode_0896c8dc *>(node)->item;
                bool shown = item->flags & 1;
                if ((item->flags & 4) && shown) {
                    self->focus = item;
                    break;
                }
            }
        }
        if (self->focus != old && (self->flags & 0x200)) {
            if (old) {
                old->drop_focus();
                old->flags &= ~0x200;
            }
            if (self->focus) {
                self->focus->flags |= 0x200;
                self->focus->take_focus();
            }
        }
    }
}
// NEAR: Retail enters the outer loop at its bottom test and leaves it by a compare with 2 in the body.
// Ruled out: while and for forms with a break, the test of the count first or second, the two flags in one expression.
// near miss from lane ad1227-m10 (unreviewed)
