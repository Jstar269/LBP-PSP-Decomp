/* LBPMATCH module=EBOOT.BIN start=0x08a20100 end=0x08a20144 symbol=FUN_08a20100 lang=c++ cc=gcc404xs-O2 */
/* Clone of src/eboot/ge_call_global_08a1ff68.cpp (lbpclone.py tag a1224f): addresses substituted; exact match verified; names and types await human review. */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct GeList_08a20100 { unsigned start; unsigned *cur; };
extern "C" GeList_08a20100 *DAT_08bdc188;
extern "C" unsigned DAT_08bf5e30;
extern "C" void FUN_08a20100(void)
{
    GeList_08a20100 *l = DAT_08bdc188;
    unsigned addr = DAT_08bf5e30;
    unsigned *c = l->cur;
    unsigned hi = 0x10000000 | (((addr >> 24) & 0xf) << 16);
    unsigned lo = 0x0a000000 | (addr & 0xffffff);
    c[0] = hi;
    c[1] = lo;
    l->cur = c + 2;
}
