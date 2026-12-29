/* LBPMATCH module=EBOOT.BIN start=0x089ccab8 end=0x089ccb48 symbol=FUN_089ccab8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Widget_089ccab8 {
    const void *vt;
    char unk_04[20];
    int unk_18;
    int unk_1c, unk_20; float cosine, cotangent;
};
extern const char DAT_08bc12d8[];
extern const float DAT_08bc1310;
extern const int DAT_08bc1314, DAT_08bc1318;
extern void FUN_089d33a4(struct Widget_089ccab8 *, int, int);
extern float FUN_08b83fcc(float);
extern float FUN_08b842a8(float);

void FUN_089ccab8(struct Widget_089ccab8 *self, int width, int height)
{
    FUN_089d33a4(self, width, height);
    self->vt = DAT_08bc12d8;
    self->unk_18 = -1;
    self->unk_1c = DAT_08bc1318;
    self->unk_20 = DAT_08bc1314;
    self->cosine = FUN_08b83fcc(DAT_08bc1310);
    self->cotangent = FUN_08b83fcc(DAT_08bc1310) / FUN_08b842a8(DAT_08bc1310);
}
