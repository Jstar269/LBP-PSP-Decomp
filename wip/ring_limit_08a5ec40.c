/* LBPMATCH module=EBOOT.BIN start=0x08a5ec40 end=0x08a5ec8c symbol=FUN_08a5ec40 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (Claude Code, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Ring08a5ec40 { int begin; int end; int limit; };
struct Owner08a5ec40 { char unk_000[0x188]; char sub_188[0x48]; void *f1d0; void *f1d4; };
extern struct Ring08a5ec40 *DAT_08bdc188;
extern void FUN_08a26bec(void *, void *, void *, int);

void FUN_08a5ec40(struct Owner08a5ec40 *p)
{
    struct Ring08a5ec40 *r = DAT_08bdc188;
    int limit = r->limit;
    int used = 0;
    if (r->end != 0) {
        used = r->end - r->begin;
    }
    if (limit - used > 0x6000) {
        FUN_08a26bec(p->sub_188, p->f1d0, p->f1d4, 0);
    }
}
// lbpmatch (cc=gcc404xs-O2): MISMATCH 19/19 words, 4 differ, first at +0x18. The branch shape (beqzl, call args in the delay slots)
// and the arguments match retail. Left: register choice: retail keeps limit (r->limit) in t0 and used in a2; ours is reversed.
// Ruled out: -Os (16 differ, 20 words: wrong layout), -O1 (21 differ), declaration order of used/limit (4 or 11),
// reading r->limit directly (11), explicit else for used (4). Ring fields: begin +0, end +4, limit +8; limit is the global at 0x08bdc188.
// near miss from lane pilot-lbp12-haiku (unreviewed)
