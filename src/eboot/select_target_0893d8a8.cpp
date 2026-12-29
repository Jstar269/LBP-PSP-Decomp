/* LBPMATCH module=EBOOT.BIN start=0x0893d8a8 end=0x0893d97c symbol=FUN_0893d8a8 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane api-lbp-a-20261121, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/pending_completion.h"

/* Puts a request into the queue for its size: none, 1 (or 26 with flag 0x10) to 1048575 bytes, or a failure. */
extern "C" void FUN_0893d8a8(CompletionRegistry *self, PendingRequest **handle)
{
  PendingRequest *request = *handle;
  unsigned size = request->value;
  if (size == 0) {
    FUN_089374b4(&self->immediate, handle);
    return;
  }
  unsigned limit = (request->flags & 0x10) ? 25 : 0;
  if (limit < size && size < 0x100000) {
    FUN_089374b4(&self->ready[0], handle);
    return;
  }
  request->error = 2;
  (*handle)->notify();
  FUN_089374b4(&self->failure, handle);
}
// Each of the first two cases calls and returns by itself; GCC then keeps self in s2 only and gives the +380 case its own epilogue and tail call.
