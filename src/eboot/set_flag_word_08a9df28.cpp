/* LBPMATCH module=EBOOT.BIN start=0x08a9df28 end=0x08a9df64 symbol=FUN_08a9df28 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Table_08bf85f8 {
    char unk_00[720];
    unsigned words[1];
};

extern Table_08bf85f8 DAT_08bf85f8;

/* Turns bit 0x20 of a word on or clears the word; returns whether it was on. */
extern "C" bool FUN_08a9df28(bool on, int index)
{
    bool was_on = DAT_08bf85f8.words[index] == 0x20;
    if (on)
        DAT_08bf85f8.words[index] = 0x20;
    else
        DAT_08bf85f8.words[index] = 0;
    return was_on;
}
