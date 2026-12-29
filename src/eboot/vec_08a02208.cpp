/* LBPMATCH module=EBOOT.BIN start=0x08a02208 end=0x08a02270 symbol=FUN_08a02208 lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/contact_swap_08a0218c.h"

struct Shape_08a02208;
extern "C" {
int FUN_08a018fc(const Shape_08a02208 *a, const Shape_08a02208 *b, Contact_08a0218c *out);

int FUN_08a02208(const Shape_08a02208 *a, const Shape_08a02208 *b, Contact_08a0218c *out)
{
    int hit = FUN_08a018fc(b, a, out);
    if (!hit)
        return 0;
    out->swap();
    return hit;
}
}
