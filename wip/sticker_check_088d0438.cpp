/* LBPMATCH module=EBOOT.BIN start=0x088d0438 end=0x088d0514 symbol=FUN_088d0438 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Item_088d0438 {
    unsigned int flags;
    char unk_04[52];
    int id;
};
struct Slot_088d0438 {
    int unk_00;
    int unk_04;
    Item_088d0438 *item;
    int unk_0c[7];
};
struct Mgr_088d0438 {
    char unk_00[336];
    Slot_088d0438 *slots;
    char unk_154[256];
    unsigned short index;
    Slot_088d0438 *slot(int i) { return (i == 0xffff) ? 0 : &slots[i & 0xffff]; }
    Item_088d0438 *current()
    {
        Slot_088d0438 *s = slot(index);
        return (s != 0) ? s->item : 0;
    }
};
struct Editor_088d0438;
extern Editor_088d0438 *DAT_08beee0c;
extern Mgr_088d0438 *DAT_08beed14;
extern "C" void FUN_088e68a0(Editor_088d0438 *editor, bool show, int id);
extern "C" int FUN_088f65dc(Editor_088d0438 *editor, void (*callback)());
extern "C" void FUN_088cfb84();

extern "C" void FUN_088d0438()
{
    FUN_088e68a0(DAT_08beee0c, false, 51);
    if (FUN_088f65dc(DAT_08beee0c, FUN_088d0438))
        return;
    Item_088d0438 *item = DAT_08beed14->current();
    if ((item->flags & 0x20) && item->id != 0xffff && item->id != 0 && !(item->flags & 0x7c0))
        FUN_088e68a0(DAT_08beee0c, true, 52);
    else
        FUN_088cfb84();
}
// near miss: delay slot of the first flag test (retail has lw ra there), 4 instructions.
// near miss from lane ad1227-m03 (unreviewed)
