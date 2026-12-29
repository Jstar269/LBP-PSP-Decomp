/* LBPMATCH module=EBOOT.BIN start=0x08a55004 end=0x08a550d4 symbol=FUN_08a55004 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
extern "C" void *memcpy(void *dst, const void *src, unsigned int n);

struct Elem16_08a55004 {
    int a, b, c, d;
    Elem16_08a55004() {}
};

struct Obj_08a55004 {
    int words[8];
    unsigned short count;
    unsigned short pad_22;
    Elem16_08a55004 *items;
};

extern "C" void FUN_08a55004(const Obj_08a55004 *src, Obj_08a55004 *dst)
{
    *dst = *src;
    if (src->count == 0) {
        dst->items = 0;
        return;
    }
    dst->items = new Elem16_08a55004[src->count];
    memcpy(dst->items, src->items, src->count * sizeof(Elem16_08a55004));
}
