/* LBPMATCH module=EBOOT.BIN start=0x089f5214 end=0x089f5264 symbol=FUN_089f5214 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/init_node_08a31dc8.c.; exact match verified; names and types await human review. */
struct Node_089f5214 {
    void *vt;
    char unk_04[32];
    unsigned first, second, third;
    unsigned char data[20];
};
extern char DAT_08bc2ac0[];
extern void FUN_0899e41c(void *, int);
extern void *FUN_08b9eb88(void *, int, unsigned);
extern void FUN_08a2d090(int);
void FUN_089f5214(struct Node_089f5214 *self, int arg)
{
    FUN_0899e41c(self, arg);
    self->vt = DAT_08bc2ac0;
    self->first = 0;
    self->second = 0;
    self->third = 0;
    FUN_08b9eb88(self->data, 0, sizeof(self->data));
    FUN_08a2d090(4);
}
