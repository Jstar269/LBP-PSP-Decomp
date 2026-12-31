/* LBPMATCH module=EBOOT.BIN start=0x08a421b8 end=0x08a421cc symbol=FUN_08a421b8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
struct Part_08a421b8 {
    char unk_00[124];
    unsigned flags;
    void clear_2() { flags &= ~2u; }
};
struct Owner_08a421b8 { char unk_000[612]; Part_08a421b8 part; };

extern "C" void FUN_08a421b8(Owner_08a421b8 *self)
{
    self->part.clear_2();
}
