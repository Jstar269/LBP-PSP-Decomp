/* LBPMATCH module=EBOOT.BIN start=0x089798f4 end=0x08979994 symbol=FUN_089798f4 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-b-20261121, claude-sonnet-5-5); form worked out from the notes of its near miss; revised in ad1229-prd2/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_event_08979690.h"
struct PayloadSource_089798f4 { int b; struct RefCounted *r; };
extern char DAT_08bbd920[];
extern void *DAT_08be84a0;
extern void *FUN_08adbb84(void *pool, int size);

struct MessageEvent_08979690 **FUN_089798f4(struct MessageEvent_08979690 **out, int a, struct PayloadSource_089798f4 *src)
{
  struct MessageEvent_08979690 *n = FUN_08adbb84(DAT_08be84a0, sizeof(*n));
  if (n != 0) {
    struct RefCounted *r;
    int b;
    n->id = a;
    b = src->b;
    r = src->r;
    n->base.alloc_size = -1;
    n->base.ref_count = 1;
    n->base.vtable = DAT_08bbd920;
    n->unk_0c = b;
    n->payload = r;
    if (r != 0)
      r->ref_count = r->ref_count + 1;
    n->base.alloc_size = sizeof(*n);
  }
  *out = n;
  return out;
}
