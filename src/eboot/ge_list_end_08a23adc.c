/* LBPMATCH module=EBOOT.BIN start=0x08a23adc end=0x08a23bfc symbol=FUN_08a23adc lang=c99 cc=gcc404xs-O2 rodata=0x08bac1b8 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/ge_list_end_08a24670.c; exact match verified; names and types await human review. */
typedef unsigned int uint;
struct GeList_08a23adc { uint *start; uint *cursor; uint size; };
extern struct GeList_08a23adc *DAT_08bdc18c;
extern char DAT_08bac190[];
extern const float DAT_08bc3a64;
extern void FUN_08af3bc8(uint *cursor);
extern void FUN_08af3b70(void);
extern void FUN_089f7f74(const char *, int, int);
extern void sceKernelDcacheWritebackAll(void);

static inline uint ge_used(struct GeList_08a23adc *l)
{
    uint n = 0;
    if (l->cursor != 0)
        n = (uint)l->cursor - (uint)l->start;
    return n;
}

void FUN_08a23adc(void)
{
    FUN_08af3bc8(DAT_08bdc18c->cursor);
    FUN_08af3b70();
    uint n = ge_used(DAT_08bdc18c);
    if ((uint)((float)DAT_08bdc18c->size * DAT_08bc3a64) <= n)
        FUN_089f7f74(DAT_08bac190, 0xffff, 1);
    struct GeList_08a23adc *l = DAT_08bdc18c;
    if (ge_used(l) > l->size)
        FUN_089f7f74(DAT_08bac190, 0xffff, 1);
    sceKernelDcacheWritebackAll();
}
