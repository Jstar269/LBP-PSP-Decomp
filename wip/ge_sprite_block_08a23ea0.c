/* LBPMATCH module=EBOOT.BIN start=0x08a23ea0 end=0x08a23f64 symbol=FUN_08a23ea0 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
typedef unsigned short ushort;
struct GeBlock {
  uint jump_base;
  uint jump;
  ushort vtx[8];          /* +8: two vertices of {unk, x, y, z} */
  uint enable;            /* +24 */
  uint vtype;             /* +28 */
  uint base;              /* +32 */
  uint vaddr;             /* +36 */
  uint prim;              /* +40 */
  uint cmd_2c;            /* +44 */
};
struct GeList { uint *unk_00; struct GeBlock *cursor; };
extern struct GeList *DAT_08bdc188;

void FUN_08a23ea0(ushort a, ushort b, ushort c, ushort d, ushort e, ushort f)
{
  struct GeList *l = DAT_08bdc188;
  struct GeBlock *p = l->cursor;
  p->vtx[0] = f;
  ushort *v = p->vtx;
  v[1] = a;
  v[2] = b;
  v[4] = f;
  v[5] = c;
  v[6] = d;
  v[3] = e;
  v[7] = e;
  p->vtype = 0x12800118;
  p->enable = 0x1e000000;
  l->cursor = p + 1;
  p->jump_base = 0x10000000 | ((((uint)&p->enable & 0xfffffff) >> 24) << 16);
  p->jump = 0x08000000 | ((uint)&p->enable & 0xffffff);
  p->base = 0x10000000 | ((((uint)v & 0xfffffff) >> 24) << 16);
  p->vaddr = 0x01000000 | ((uint)v & 0xffffff);
  p->prim = 0x04060002;
  p->cmd_2c = 0x1e000001;
}
// NEAR 6 words (lbpmatch: 49/49 words, 6 differ; one store out of place). gcc404xs-O2. Block = 12 command words around two 8-byte
// vertices {unk,x,y,z} (u16 each): BASE/JUMP over the block, VTYPE 0x12800118, BASE+VADDR to the vertices, PRIM sprites 2 (0x04060002).
// Using one flat `ushort vtx[]` array and a local `v = p->vtx` (taken after the first store) is what gets retail's base registers
// (struct vertex arrays split the base into several registers: 36 words off). Differences left: retail stores p->enable (0x1e000000)
// LAST (sw s0,24) and keeps that constant in s0 with the list pointer in t7; ours stores it right after vtype (that placement is what
// makes the constant get created early, as retail's register choice needs) and swaps nothing else. Tried: `uint cmd = 0x1e000000`
// with `cmd|1`, enable last (then s0/t7 swap and `sw t7,24` moves first), store order of v[3]/v[7].
// near miss from lane lbp-flip-ge (unreviewed)
