/* LBPMATCH module=EBOOT.BIN start=0x08a0218c end=0x08a02208 symbol=FUN_08a0218c lang=c++ cc=gcc404u-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-v05, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/vfpu.h"
#include "lbp/contact_swap_08a0218c.h"

struct Shape_08a0218c;
extern "C" {
int FUN_08a017a8(const Shape_08a0218c *a, const Shape_08a0218c *b, Contact_08a0218c *out);

int FUN_08a0218c(const Shape_08a0218c *a, const Shape_08a0218c *b, Contact_08a0218c *out)
{
    int n = FUN_08a017a8(b, a, out);
    if (n == 0)
        return 0;
    Contact_08a0218c *c = out;
    int i = 0;
    do {
        V4 w = c->normal, a = c->on_a, b = c->on_b;
        w = point2(VFPU(vneg_q)(w));
        c->on_b = a;
        c->normal = w;
        c->on_a = b;
        ++c;
        ++i;
    } while (i != n);
    return n;
}
}
// Differs (6 instructions): the early return shares the epilogue at the end instead of having its own, and the first and second sv.q of the loop are exchanged.
// Ruled out: return n, 0 and a helper for the loop; for, do and while loops with != and <; four orders of the three stores.
// near miss from lane ad1229-v05 (unreviewed)
