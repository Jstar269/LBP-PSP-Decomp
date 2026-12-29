/* LBPMATCH module=EBOOT.BIN start=0x08977f04 end=0x08977f24 symbol=FUN_08977f04 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
/* One record for each character of the private-use block from 0xe000 on (see also FUN_08977e40.c). */
struct PrivateGlyph_08977f04 {
    unsigned char unk_00[4];
    signed char unk_04;
    unsigned char unk_05;
    unsigned short unk_06;
    unsigned char unk_08[8];
};
extern "C" PrivateGlyph_08977f04 DAT_08bf0444[17];

extern "C" PrivateGlyph_08977f04 *FUN_08977f04(unsigned short character)
{
    return &DAT_08bf0444[character - 0xe000];
}
