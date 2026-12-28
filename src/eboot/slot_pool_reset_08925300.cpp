/* LBPMATCH module=EBOOT.BIN start=0x08925300 end=0x089253dc symbol=FUN_08925300 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Slot_08925300 { char unk_00[416]; };
struct Pool_08925300 {
    Slot_08925300 *mem;
    Slot_08925300 **free_list;
    int count;
    int top;
    int unk_10;
    bool flag;
};
extern "C" void FUN_08adb8a4(void *p);
extern "C" void *FUN_08adb810(int size, int align, int a, int b);

extern "C" void FUN_08925300(Pool_08925300 *p, int count, bool flag)
{
    if (p->mem)
        FUN_08adb8a4(p->mem);
    p->mem = 0;
    p->free_list = 0;
    p->count = count;
    p->top = 0;
    if (count > 0) {
        int bytes = count * sizeof(Slot_08925300);
        Slot_08925300 *mem = (Slot_08925300 *)FUN_08adb810(bytes + count * sizeof(Slot_08925300 *), 16, 0, 0);
        int n = p->count;
        Slot_08925300 **fl = (Slot_08925300 **)(mem + n);
        p->mem = mem;
        p->free_list = fl;
        for (int i = 0; i < n; i++)
            fl[i] = p->mem + i;
    }
    p->flag = flag;
}
