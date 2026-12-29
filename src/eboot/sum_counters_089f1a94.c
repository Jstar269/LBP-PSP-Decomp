/* LBPMATCH module=EBOOT.BIN start=0x089f1a94 end=0x089f1b30 symbol=FUN_089f1a94 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the sums are written as a = x + a, += adds the operands in the other order; names and types await human review. */
struct Counter_089f1a94 { int unk_00, value; };
extern const int DAT_08bdc054[2];
extern struct Counter_089f1a94 DAT_08bf88e0[], DAT_08bf8ae0[], DAT_08bf90e0[];
extern const int DAT_08bc2a04[];

static inline int countOf(int id)
{
    return DAT_08bf88e0[id].value + DAT_08bf8ae0[id].value + DAT_08bf90e0[id].value;
}
static inline int limitOf(int id) { return DAT_08bc2a04[id]; }

void FUN_089f1a94(unsigned *used, unsigned *total)
{
    int i;
    *used = 0;
    *total = 0;
    for (i = 0; i < 2; ++i) {
        int id = DAT_08bdc054[i];
        *used = countOf(id) + *used;
        *total = limitOf(id) + *total;
    }
}
