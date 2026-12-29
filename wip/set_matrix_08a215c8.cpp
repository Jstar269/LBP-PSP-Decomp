/* LBPMATCH module=EBOOT.BIN start=0x08a215c8 end=0x08a21608 symbol=FUN_08a215c8 lang=c++ cc=gcc404u-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v02, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"

struct Node_08a215c8 {
    void *parent;
    char pad_04[20];
    char ready;
    union { M4 matrix; V4 rows[4]; };
};
extern "C" void FUN_08a21144(Node_08a215c8 *node);
extern "C" void FUN_08a21034(Node_08a215c8 *node);
VFPU_INLINE void copy_rows(V4 *d, const V4 *s)
{
    V4 a = s[0], b = s[1], c = s[2], e = s[3];
    d[3] = e;
    d[0] = a;
    d[2] = c;
    d[1] = b;
}

extern "C" void FUN_08a215c8(Node_08a215c8 *node, const V4 *rows)
{
    copy_rows(node->rows, rows);
    node->ready = 0;
    if (node->parent)
        FUN_08a21144(node);
    else
        FUN_08a21034(node);
}
// Order and registers: retail loads the parent first and the rows 0 to 3, stores row 0 at 32(a0) and the others off a second register
// (addiu v1,a0,32). `node->matrix = *matrix` stores all rows off a0 and is one word short.
// near miss from lane ad1229-v02 (unreviewed)
