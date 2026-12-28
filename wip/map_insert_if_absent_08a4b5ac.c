/* LBPMATCH module=EBOOT.BIN start=0x08a4b5ac end=0x08a4b630 symbol=FUN_08a4b5ac lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane pilot-lbp12-sonnet, claude-sonnet-5-5); exact match verified; names and types await human review. */
struct Node_0880cc8c;
struct Key_0880cc8c {
  unsigned int id;
  unsigned int rest[3];
};
struct Map_0880cc8c {
  int first_word;
  struct Node_0880cc8c *header;
};
struct Node_0880cc8c *FUN_0880cc8c(struct Map_0880cc8c *map, struct Key_0880cc8c *key);
unsigned int *FUN_0880e8d8(struct Map_0880cc8c *map, struct Key_0880cc8c *key);
int FUN_08a50fbc(void);
unsigned int FUN_08a529ec(int arg);
void FUN_08a4b5ac(unsigned int key, struct Map_0880cc8c *map)
{
  struct Key_0880cc8c k;
  if (key != 0xffffffff) {
    k.id = key;
    if (FUN_0880cc8c(map, &k) == (struct Node_0880cc8c *)&map->header) {
      unsigned int value = FUN_08a529ec(FUN_08a50fbc());
      *FUN_0880e8d8(map, &k) = value;
    }
  }
}
// NEAR, lbpmatch MISMATCH 33 words differ of 33 (positional; the shape is retail's: key==-1 early return, find(), compare with map+4, then FUN_08a50fbc/FUN_08a529ec/FUN_0880e8d8, duplicated epilogues; 13 compiles). cc=gcc404xs-O2 gives the retail block layout; -Os shares one epilogue.
// Differs at the head: ours copies the key (move v1,a0), loads a0 from a1 early and leaves the first jal's delay slot as nop; retail compares a0 directly (beq a0,-1; sw a0,0(sp) in the delay slot) and fills the jal delay slot with move a0,s1. Everything after shifts by the extra words.
// Ruled out: Os and O2, early-return and nested-if forms, combined &&, 16-byte key struct, inline end(), C++ class with find/operator[] (symbols _ZN12Map_0880cc8c4findERKj/ixERKj appended).
// Callees: 0x0880cc8c = tree find (single unsigned key compared, header at +4), 0x0880e8d8 = operator[]-like insert returning value ref.
// near miss from lane pilot-lbp12-sonnet (unreviewed)
