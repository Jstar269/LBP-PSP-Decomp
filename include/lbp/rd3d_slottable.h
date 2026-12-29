#ifndef LBP_RD3D_SLOTTABLE_H
#define LBP_RD3D_SLOTTABLE_H

/* A table of 0x20-byte slots at +0xa8 of its owner; each slot starts with a pointer to a record (0 when empty). */
struct Rd3dSlotRecord {
  int unk_00;
  unsigned int value;        /* +4 */
};

struct Rd3dSlotEntry {
  struct Rd3dSlotRecord *record;   /* +0 */
  char unk_04[0x1c];
};

/* Fixed pool of 0x4c-byte items, handed out from the bottom; `active` lists those in use. */
#ifdef __cplusplus
typedef bool Rd3dFlag;
#else
typedef _Bool Rd3dFlag;
#endif
struct Rd3dPoolItem { char unk_00[0x4c]; };
struct Rd3dItemPool {
  struct Rd3dPoolItem *items;      /* +0 */
  struct Rd3dPoolItem **active;    /* +4 */
  int count;                       /* +8 */
  int capacity;                    /* +0xc */
  int unk_10;
  Rd3dFlag unk_14;
};

struct Rd3dMarks { int words[32]; };

struct Rd3dSlotTable {
  char unk_00[0xc];
  char path[0x48];                 /* +0xc */
  struct Rd3dItemPool pool;        /* +0x54 */
  char unk_6c[0x3c];
  struct Rd3dSlotEntry slots[4];   /* +0xa8, indexed by slot number */
  char unk_128[0x68];
  struct Rd3dMarks marks[3];       /* +0x190: 1024 bits for each of the kinds 1 to 3 */
  char unk_310[0x10];
  unsigned char unk_320[2];
  unsigned char unk_322[2];
};

#endif
