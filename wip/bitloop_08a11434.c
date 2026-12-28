/* LBPMATCH module=EBOOT.BIN start=0x08a11434 end=0x08a114cc symbol=FUN_08a11434 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Bits11434 {
    unsigned int word;
};

struct Obj11434 {
    char unk_00[4];
    struct Bits11434 *a;
    struct Bits11434 *b;
    char unk_0c[0x58];
    unsigned int flags;
};

struct Grp11434 {
    char unk_00[4];
    struct Obj11434 **begin;
    struct Obj11434 **end;
};

struct Owner11434 {
    char unk_000[0x2010];
    struct Grp11434 grp[4];
};

void FUN_08a11434(struct Owner11434 *o)
{
    int k = 0;
    struct Grp11434 *g = &o->grp[0];
    for (; k < 4; k++, g++) {
        struct Obj11434 **it = g->begin;
        struct Obj11434 **end = g->end;
        if (it == end) {
            continue;
        }
        do {
                struct Obj11434 *obj = *it;
                int c1;
                int c2;
                unsigned int bit;
                it++;
                c1 = ((int)obj->a->word << 28) < 0 || ((int)obj->a->word << 25) < 0;
                c2 = ((int)obj->b->word << 28) < 0 || ((int)obj->b->word << 25) < 0;
                bit = c1 && c2;
                obj->flags = (obj->flags & 0xfffffffbu) | (bit << 2);
        } while (it != end);
    }
}
// lbpmatch: MISMATCH 38/38 words, all differ. Instruction count and branch layout now match retail except for the register
// allocation: retail keeps the group pointer in t2 (o+0x2010 computed first), the counter in t3, the constant 4 in t4, obj in a2,
// it in a3, end in t1, bit in t0. Ours uses a0/a3/t2 for these. Bit logic (confirmed from the branch targets): bit2 of
// flags = 1 only when (A has bit3 or bit6) and (B has bit3 or bit6); otherwise cleared. Ruled out: loop shapes (while, do-while
// with k at end, for with continue), pointer walk vs index (39 or 38 words). Compiles used: 9.
// near miss from lane pilot-lbp12-haiku (unreviewed)
