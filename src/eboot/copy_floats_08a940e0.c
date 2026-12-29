/* LBPMATCH module=EBOOT.BIN start=0x08a940e0 end=0x08a94140 symbol=FUN_08a940e0 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Box_08a940e0 {
    char unk_00[192];
    float unk_c0;
    float unk_c4;
    float unk_c8;
    float unk_cc;
    unsigned unk_d0 : 1;
};
extern void FUN_08a94524(struct Box_08a940e0 *to, const struct Box_08a940e0 *from);

void FUN_08a940e0(struct Box_08a940e0 *to, const struct Box_08a940e0 *from)
{
    FUN_08a94524(to, from);
    to->unk_c0 = from->unk_c0;
    to->unk_c4 = from->unk_c4;
    to->unk_c8 = from->unk_c8;
    to->unk_cc = from->unk_cc;
    to->unk_d0 = from->unk_d0;
}
