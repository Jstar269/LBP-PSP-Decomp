/* LBPMATCH module=EBOOT.BIN start=0x088e4020 end=0x088e40c0 symbol=FUN_088e4020 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10a, Claude Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */


#include "lbp/dat_08beed8c.h"
extern const int DAT_08bb440c;
extern int FUN_088e3e74(struct Dat08beed8c *self, int n, int a, int b);
extern void FUN_088e29c4(struct Dat08beed8c *self, const struct TextKey20 *p, struct SearchPage *page);

void FUN_088e4020(struct Dat08beed8c *self, const struct TextKey20 *p, int a)
{
  if (FUN_088e3e74(self, 16, a, DAT_08bb440c)) {
    self->source = p;
    self->name = *p;
    FUN_088e29c4(self, p, &self->search);
  }
}
// DAT_08bb440c is const int (as in src/eboot/begin_mode_088e4b34.c), so its load may move above the stack adjustment.
// The 20-byte value is a struct of unsigned char[20]: a struct assignment of it reads with lwl/lwr and stores with sw, so no packed attribute is needed.
