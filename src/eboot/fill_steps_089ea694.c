/* LBPMATCH module=EBOOT.BIN start=0x089ea694 end=0x089ea758 symbol=FUN_089ea694 lang=c99 lits=pool cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s08, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Object_089ea694 { int unk_00; char unk_04[144]; float steps[5][3]; };
extern void FUN_08a1fc44(char *, int);
extern void FUN_08a23344(struct Object_089ea694 *);
extern float FUN_089ece58(int);
extern float FUN_089ece70(int);

void FUN_089ea694(struct Object_089ea694 *self)
{
    int i, j;
    FUN_08a1fc44(self->unk_04, 17);
    FUN_08a23344(self);
    for (i = 0; i < 5; ++i) {
        float low = FUN_089ece58(i);
        float high = FUN_089ece70(i);
        for (j = 0; j < 3; ++j)
            self->steps[i][j] = low + (float)j * (high - low) / 3.0f;
    }
}
