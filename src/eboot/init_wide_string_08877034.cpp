/* LBPMATCH module=EBOOT.BIN start=0x08877034 end=0x088770b8 symbol=FUN_08877034 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane agy1224n1, Gemini 4 Neon, high); exact match verified; names and types await human review. */
extern "C" {
extern int DAT_08bb0738;
void FUN_0894a258(void *);
unsigned FUN_08889224(const unsigned short *);
void *FUN_08a9e824(unsigned);
void FUN_08b9e7a8(void *, const void *, unsigned);
}
inline void *operator new[](__SIZE_TYPE__ n) { return FUN_08a9e824(n); }
struct String_08877034 { void *vtable; int refs; unsigned short *data; unsigned length; };
extern "C" void FUN_08877034(String_08877034 *self, const unsigned short *text)
{
    FUN_0894a258(self);
    self->refs = 1;
    self->vtable = &DAT_08bb0738;
    self->length = FUN_08889224(text);
    unsigned short *copy = new unsigned short[self->length + 1];
    FUN_08b9e7a8(copy, text, (self->length + 1) * sizeof *copy);
    self->data = copy;
}
