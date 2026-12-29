/* LBPMATCH module=EBOOT.BIN start=0x089810bc end=0x089810f4 symbol=FUN_089810bc lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s07, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Entry_089810bc { int id; int unk_04, unk_08; };
extern "C" Entry_089810bc DAT_08bf0620[81];
/* The place of an id in the table, 0 when it is not there. */
extern "C" int FUN_089810bc(int id)
{
    for (unsigned i = 0; i < 81; ++i) {
        if (DAT_08bf0620[i].id == id)
            return i;
    }
    return 0;
}
