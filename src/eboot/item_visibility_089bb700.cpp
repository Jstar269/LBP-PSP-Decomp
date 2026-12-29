/* LBPMATCH module=EBOOT.BIN start=0x089bb700 end=0x089bb7d4 symbol=FUN_089bb700 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m17, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct MenuItem_089bb700 {
    int unk_00;
    unsigned flags;

    inline void update_flag();
};
struct ItemSlots_089bb700 {
    MenuItem_089bb700 **items;
    short first;

    MenuItem_089bb700 *get(int index) { return items[index - first]; }
};
struct Menu_089bb700 {
    char unk_00[160];
    ItemSlots_089bb700 slots;
};
struct Page_089bb700 {
    char unk_00[20];
    Menu_089bb700 *menu;
};
extern "C" bool FUN_088826e4();
extern "C" int FUN_08882aec();
inline void MenuItem_089bb700::update_flag()
{
    if (!FUN_088826e4() || !FUN_08882aec())
        flags |= 0x400;
    else
        flags &= ~0x400;
}

/* Two items carry the flag 0x400 unless both checks succeed. */
extern "C" void FUN_089bb700(Page_089bb700 *self)
{
    ItemSlots_089bb700 &slots = self->menu->slots;
    MenuItem_089bb700 *item = slots.get(3);
    if (item)
        item->update_flag();
    item = slots.get(4);
    if (item)
        item->update_flag();
}
