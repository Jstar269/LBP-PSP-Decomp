/* LBPMATCH module=EBOOT.BIN start=0x08918e8c end=0x08918ebc symbol=FUN_08918e8c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-timers-misc, Claude Sonnet and Codex Astra); exact match verified; names and types await human review. */
struct Owner_0891a58c;
extern void FUN_08918074(unsigned long long milliseconds);

enum { FRAMES_PER_SECOND = 30, MILLISECONDS_PER_SECOND = 1000 };

/* The caller passes the singleton as self. The conversion uses 32-bit unsigned
   arithmetic and widens only the quotient for the time update. */
void FUN_08918e8c(struct Owner_0891a58c *self, unsigned frames)
{
  FUN_08918074(frames * MILLISECONDS_PER_SECOND / FRAMES_PER_SECOND);
}
