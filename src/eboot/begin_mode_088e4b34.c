/* LBPMATCH module=EBOOT.BIN start=0x088e4b34 end=0x088e4b84 symbol=FUN_088e4b34 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane agy1224s1, Sonnet 5.6); exact match verified; names and types await human review. */
extern const int DAT_08bb440c;
extern int FUN_088e3e74(void *, int, int, int);
extern void FUN_088e48fc(void *, void *);
struct Obj_088e4b34 { char unk_00[28]; int unk_1c; };
void FUN_088e4b34(struct Obj_088e4b34 *self, int value)
{
    if (FUN_088e3e74(self, 15, value, DAT_08bb440c))
        FUN_088e48fc(self, &self->unk_1c);
}
