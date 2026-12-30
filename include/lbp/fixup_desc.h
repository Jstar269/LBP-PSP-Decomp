#ifndef LBP_FIXUP_DESC_H
#define LBP_FIXUP_DESC_H
/* Version tag and the location of the self-relative fixup table. */
struct FixupDesc {
  unsigned magic;
  int table_offset;   /* +4: offset of the fixup table from `base` */
  int table_size;     /* +8: size of the table in bytes */
};

unsigned char FUN_0894fccc(struct FixupDesc *desc, int base, void *context);
#endif
