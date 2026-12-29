/* LBPMATCH module=EBOOT.BIN start=0x08842680 end=0x08842808 symbol=FUN_08842680 lang=c++ cc=gcc404xs-Os rodata=0x08bae158 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/flag_bitset_08842178.h"
#include "lbp/rd4b_dat08bf03b8.h"

/* Sets a bit; false when it was set already. */
inline bool setFlagBit(FlagBitRec *record, unsigned index)
{
    unsigned char *byte = record->bits + (index >> 3);
    unsigned char mask = 1 << (index & 7);
    if (*byte & mask)
        return false;
    *byte |= mask;
    return true;
}

struct ItemRow {
    char unk_00[92];
    int unk_5c;
};
struct ItemTable {
    int unk_00;
    ItemRow *rows;
};
struct ItemGrid;
struct ItemView {
    char unk_00[120];
    ItemGrid **grids;
    short current;
};
struct ItemScreen {
    char unk_00[20];
    ItemView *view;
};
struct ScreenGroup;
struct ItemCell;
extern Dat08bf03b8 *DAT_08bf03b8;
extern ItemTable *DAT_08befcac;
extern "C" {
    ScreenGroup *FUN_0896f074(Dat08bf03b8 *manager);
    ScreenGroup *FUN_0896f064(Dat08bf03b8 *manager);
    ItemScreen *FUN_08974aa4(ScreenGroup *group, int kind);
    ItemCell *FUN_089df9b4(ItemGrid *grid, int item);
    void FUN_0896b048(ItemCell *cell, bool on);
    void FUN_08996284(ScreenGroup *group);
}

/* Marks an item of the second kind as new: one bit for each item, the kinds one after the other. */
extern "C" void FUN_08842680(FlagBitState *self, int item)
{
    unsigned first = flag_bit_offset(self, 2);
    if (setFlagBit(FUN_0891d6e4(self->holder->base_cell), item + first)) {
        self->unk_04 = true;
        ItemView *view = FUN_08974aa4(FUN_0896f074(DAT_08bf03b8), 2)->view;
        ItemGrid *grid = view->grids[-view->current];
        if (DAT_08befcac->rows[item].unk_5c)
            FUN_0896b048(FUN_089df9b4(grid, item), true);
        FUN_08996284(FUN_0896f064(DAT_08bf03b8));
    }
}
