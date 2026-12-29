/* LBPMATCH module=EBOOT.BIN start=0x08965c20 end=0x08965c98 symbol=FUN_08965c20 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Label_08965c20 {
    int id;
};
struct Entry_08965c20 {
    int unk_00;
    Label_08965c20 *label;
};
struct Model_08965c20 {
    char unk_00[236];
    int unk_ec;
    int selected;
};
struct Tables_08965c20;
extern Tables_08965c20 *DAT_08be8600;
extern "C" {
    void FUN_089e7ac0(Tables_08965c20 *tables, int selected, int, Entry_08965c20 *entries, int *count);
    void FUN_089d75a0(Model_08965c20 *model, int id);
}

extern "C" void FUN_08965c20(Model_08965c20 *self)
{
    Entry_08965c20 entries[1024];
    Tables_08965c20 *tables = DAT_08be8600;
    int unk_ec = self->unk_ec;
    int selected = self->selected;
    int count = 1024;
    FUN_089e7ac0(tables, selected, unk_ec, entries, &count);
    while (count-- != 0)
        FUN_089d75a0(self, entries[count].label->id);
}
