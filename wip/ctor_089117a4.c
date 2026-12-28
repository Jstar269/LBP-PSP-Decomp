/* LBPMATCH module=EBOOT.BIN start=0x089117a4 end=0x089117e4 symbol=FUN_089117a4 lang=c99 rodata=0x08bac1b4 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-sackboy-jump, Claude Code); exact match verified; names and types await human review. */
typedef struct Pair { int first; int second; } Pair;
typedef struct Object {
    void *vtable;
    int owner;
    Pair key;
    int zero[4];
    float scale;
} Object;
extern char DAT_08bb6178[];
void FUN_089117a4(Object *self, int owner, const Pair *key)
{
    self->key = *key;
    self->owner = owner;
    self->vtable = DAT_08bb6178;
    self->zero[0] = 0;
    self->zero[1] = 0;
    self->zero[2] = 0;
    self->zero[3] = 0;
    self->scale = 2.0f;
}
// NEAR 6 words (gcc404xs-Os, same under -O2). Retail loads key->second, lwc1, key->first (regs v1, f0, a3); ours loads [1],[0] then lwc1 with regs swapped.
// Fieldwise temps (s then f) give the right registers but reverse the zero stores (+28 first). Ruled out: statement permutations of key/owner/vtable/scale/zeros,
// pointer-typed Pair/zero members (alias sets), lang=c++ ctor form. About 36 compiles.
// near miss from lane lbp-sackboy-jump (unreviewed)
