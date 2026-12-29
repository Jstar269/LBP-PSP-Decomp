#ifndef LBP_RD4A_GECMD_H
#define LBP_RD4A_GECMD_H

/* PSP Graphics Engine PRIM command: opcode 0x04 in the top byte, primitive type in bits 16..18 and the vertex
   count in the low 16 bits. */
#define GE_CMD_PRIM_TRIANGLE_STRIP 0x04040000
#define GE_CMD_PRIM_SPRITES        0x04060000

/* Command list being written. */
struct CmdList {
  unsigned int *start;
  unsigned int *cursor;    /* +4: next free command word */
  unsigned int size;       /* +8: bytes the list has room for */
};

/* The list the drawing functions write to. */
extern struct CmdList *DAT_08bdc188;

/* The bytes written so far; a list without a cursor has none. */
static inline int cmdListUsed(const struct CmdList *list)
{
  if (list->cursor == 0) return 0;
  return (char *)list->cursor - (char *)list->start;
}

/* The bytes that are left in the list. */
static inline int cmdListSpace(const struct CmdList *list) { return list->size - cmdListUsed(list); }

/* A draw call holder: a command list at +0x2c and the count OR-ed into the PRIM command at +0x3c. */
struct PrimEmitter {
  char unk_00[0x2c];
  struct CmdList *list;    /* +0x2c */
  char unk_30[8];
  union {
    unsigned int address;
    void *data;
  } vertices;              /* +0x38 */
  unsigned int count;      /* +0x3c: vertex count (low 16 bits of the command) */
};

#endif
