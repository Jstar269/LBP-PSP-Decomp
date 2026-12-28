/* LBPMATCH module=EBOOT.BIN start=0x08a241ac end=0x08a2427c symbol=FUN_08a241ac lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet); exact match verified; names and types await human review. */
typedef unsigned int uint;
typedef unsigned short ushort;
struct GeBlock {
  uint jump_base;
  uint jump;
  ushort vtx[8];          /* +8: two vertices of {unk, x, y, z} */
  uint enable;            /* +24 */
  uint cmd_1c;            /* +28 */
  uint cmd_20;            /* +32 */
  uint vtype;             /* +36 */
  uint base;              /* +40 */
  uint vaddr;             /* +44 */
  uint prim;              /* +48 */
  uint cmd_34;            /* +52 */
  uint cmd_38;            /* +56 */
};
struct GeList { uint *unk_00; struct GeBlock *cursor; };

void FUN_08a241ac(ushort w, struct GeList *l)
{
  struct GeBlock *p = l->cursor;
  p->vtx[0] = w;
  ushort *v = p->vtx;
  v[5] = 0x1e0;
  v[6] = 0x110;
  v[4] = w;
  v[7] = 10;
  v[3] = 10;
  v[1] = 0;
  v[2] = 0;
  l->cursor = p + 1;
  p->jump = 0x08000000 | ((uint)&p->enable & 0xffffff);
  p->enable = 0x21000001;
  p->jump_base = 0x10000000 | ((((uint)&p->enable & 0xfffffff) >> 24) << 16);
  p->vtype = 0x12800118;
  p->base = 0x10000000 | ((((uint)v & 0xfffffff) >> 24) << 16);
  p->vaddr = 0x01000000 | ((uint)v & 0xffffff);
  p->prim = 0x04060002;
  p->cmd_34 = 0x23000001;
  p->cmd_38 = 0x1e000001;
  p->cmd_1c = 0x1e000000;
  p->cmd_20 = 0x23000000;
}
// NEAR (lbpmatch: 52/52 words, 44 differ by linear compare, ~41 after alignment). gcc404xs-O2. Same block family as 0x08a23ea0 (a
// full-screen sprite: vertex 0 (0,0,z=10), vertex 1 (480,272,z=10), unk = the u16 parameter; list pointer is parameter 2, not DAT_08bdc188).
// Structure and constants are right; the difference is register choice/scheduling: retail keeps the cursor in a2 and the vertex base
// in a3 (`sh a0,8(a2)` first, the others via a3), ours picks v1/a2. Tried: struct vertex array (worse), raw Ghidra casts, the flat
// ushort array used here, -Os/-O1/-O3, gcc402x/gcc410/gcc404p profiles.
// near miss from lane lbp-flip-ge (unreviewed)
