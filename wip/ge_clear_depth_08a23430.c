/* LBPMATCH module=EBOOT.BIN start=0x08a23430 end=0x08a234e8 symbol=FUN_08a23430 lang=c99 cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-flip-ge, Claude Sonnet), in a form worked out from its own notes; near miss, not compared with the retail code yet; names and types await human review. */
typedef unsigned int uint;
struct GeList { uint *unk_00; uint *cursor; };
extern struct GeList *DAT_08bdc188;
extern const int DAT_08bab59c;

static inline uint gef(float f) { union { float f; uint u; } v; v.f = f; return v.u >> 8; }

static inline void emit(uint w) { struct GeList *l = DAT_08bdc188; *l->cursor++ = w; }
void FUN_08a23430(uint flags)
{
  if (flags & 1) emit(0x1d000001);
  if (flags & 2) emit(0xc0000100);
  emit(0x55ffffff);
  emit(0x580000ff);
  emit(0x56ffffff);
  emit(0x54000000);
  emit(0x57000000);
  emit((gef((float)DAT_08bab59c) | 0x5b000000));
}
// Plain ifs and one inline emit() for every word. Needs -fgcse-after-reload (part of -O3; at -O2 the list pointer is loaded again): with it the code has the stub `j 0x08a2347c; lw a2` after the end, `move a2,a0` in the first path and the zpos store last.
// Target inferred from the notes: 46 words. The profile gcc404xs-O3 stands for gcc404xs-O2 -fgcse-after-reload (docs/TOOLCHAIN.md); both give the same code here.
// The older form (gcc404xs-O2, 25 words off) is in the history of this file.
