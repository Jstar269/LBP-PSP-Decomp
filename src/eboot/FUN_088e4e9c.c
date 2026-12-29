/* LBPMATCH module=EBOOT.BIN start=0x088e4e9c end=0x088e4fc8 symbol=FUN_088e4e9c lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp10b, Sonnet 5.5); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/dat_08beed8c.h"
#include "lbp/selection_manager.h"
extern const int DAT_08bb440c;
extern void FUN_088e40c0(struct Dat08beed8c *self, const struct TextKey20 *name, int a);
extern int FUN_088e3e74(struct Dat08beed8c *self, int n, int a, int b);
extern void FUN_088e29c4(struct Dat08beed8c *self, const struct TextKey20 *name, struct SearchPage *page);

int FUN_088e4e9c(struct Dat08beed8c *t)
{
  int type = t->last.kind;
  if ((unsigned)(type - 6) < 3 || type == 15 || type == 16 || type == 18 || type == 20) {
    if (t->unk_57 == 0) return 0;
    t->unk_57 = 0;
    if (t->search.kind == 14) {
      FUN_088e40c0(t, t->source, 1);
    } else {
      if (t->search.kind != 17) return 0;
      const struct TextKey20 *p = t->source;
      if (FUN_088e3e74(t, 16, 1, DAT_08bb440c)) {
        t->source = p;
        t->name = *p;
        FUN_088e29c4(t, p, &t->search);
      }
    }
    DAT_08beed14->unk_1ce = 1;
    return 1;
  }
  return 0;
}
// The 20 bytes are one struct of unsigned char[20] copied by assignment (t->name = *p), as in FUN_088e4020; the byte struct aliases the pointer store before it, so the order stays.
