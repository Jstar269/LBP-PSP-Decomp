/* LBPMATCH module=EBOOT.BIN start=0x08916db8 end=0x08916e14 symbol=FUN_08916db8 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Range_08916db8 {
    char unk_00[80];
    int scale;
    short base;
    char unk_56[10];
};
struct Layout_08916db8 {
    char unk_00[20];
    struct Range_08916db8 *ranges;
};
struct Level_08916db8 {
    int unk_00;
    int value;
    char unk_08[72];
};
struct Group_08916db8 {
    struct Layout_08916db8 *layout;
    struct Level_08916db8 *levels;
    int unk_08[2];
};
extern struct Group_08916db8 *DAT_08bef4b4;

int FUN_08916db8(int group, int index, int level)
{
    struct Group_08916db8 *at = &DAT_08bef4b4[group];
    struct Range_08916db8 *range = &at->layout->ranges[index];
    return at->levels[index].value = (range->base << 16) + level * range->scale;
}
