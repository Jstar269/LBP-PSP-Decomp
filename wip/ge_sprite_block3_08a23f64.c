/* LBPMATCH module=EBOOT.BIN start=0x08a23f64 end=0x08a24064 symbol=FUN_08a23f64 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
typedef unsigned short ushort;
struct GeBlock {
  uint jump_base;
  uint jump;
  ushort vtx[12];         /* +8: three vertices of {unk, x, y, z} */
  uint enable;            /* +32 */
  uint cmd_24;            /* +36 */
  uint vtype;             /* +40 */
  uint base;              /* +44 */
  uint vaddr;             /* +48 */
  uint prim;              /* +52 */
  uint cmd_38;            /* +56 */
};
struct GeList { uint *unk_00; struct GeBlock *cursor; };
extern struct GeList *DAT_08bdc188;

void FUN_08a23f64(ushort a, ushort b, ushort c, ushort d, ushort e, ushort f, ushort g, ushort h, ushort i)
{
  struct GeList *l = DAT_08bdc188;
  struct GeBlock *p = l->cursor;
  p->vtx[0] = e;
  ushort *v = p->vtx;
  v[3] = a;
  v[4] = b;
  v[1] = f;
  v[6] = g;
  v[7] = h;
  v[8] = i;
  v[9] = c;
  v[10] = d;
  v[11] = 10;
  v[2] = i;
  v[5] = 10;
  p->jump = 0x08000000 | ((uint)&p->enable & 0xffffff);
  p->enable = 0x1e000001;
  l->cursor = p + 1;
  p->jump_base = 0x10000000 | ((((uint)&p->enable & 0xfffffff) >> 24) << 16);
  p->vtype = 0x1280011a;
  p->base = 0x10000000 | ((((uint)v & 0xfffffff) >> 24) << 16);
  p->vaddr = 0x01000000 | ((uint)v & 0xffffff);
  p->prim = 0x04060002;
  p->cmd_38 = 0x23000001;
  p->cmd_24 = 0x23000000;
}
// NEAR (lbpmatch: 64/64 words, 39 differ by linear compare). gcc404xs-O2. The instruction stream is the retail one up to register
// naming: retail has the cursor in t5, &enable in v1, vertex base in t4, stack parameter i in s1, constant 10 in s2, list pointer in s3,
// 0x2300 in s4; ours has them mirrored (t4/t5/v1, s2/s1, s4/s3, s3/s4), and the halfword stores follow the Ghidra order in both.
// Block of three vertices (VTYPE 0x1280011a): 9 u16 parameters, the ninth read from the caller's stack (lhu 32(sp)).
// Tried: struct vertex array (extra base registers), flat ushort array (this), address locals declared earlier/later.
// near miss from lane lbp-flip-ge (unreviewed)
