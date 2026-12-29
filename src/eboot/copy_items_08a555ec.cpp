/* LBPMATCH module=EBOOT.BIN start=0x08a555ec end=0x08a556bc symbol=FUN_08a555ec lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Obj_08a555ec {
    Obj_08a555ec();
    int words[33];
    int count;
    int *items;
    int unk_8c[4];
    char unk_9c;
};

extern "C" void FUN_08a555ec(const Obj_08a555ec *src, Obj_08a555ec *dst)
{
    *dst = *src;
    dst->items = new int[src->count];
    for (int i = 0; i < src->count; i++)
        dst->items[i] = src->items[i];
}
