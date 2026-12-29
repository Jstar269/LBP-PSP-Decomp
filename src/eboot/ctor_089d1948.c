/* LBPMATCH module=EBOOT.BIN start=0x089d1948 end=0x089d1988 symbol=FUN_089d1948 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p36, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
struct Obj_089d1948 {
    void *vt;
    char pad_04[0x14];
    int unk_18;
};

extern char DAT_08bc1570[];
extern void FUN_089d33a4(struct Obj_089d1948 *, int, void *);

void FUN_089d1948(struct Obj_089d1948 *self, int a, void *b)
{
    FUN_089d33a4(self, a, b);
    self->vt = DAT_08bc1570;
    self->unk_18 = a;
}
