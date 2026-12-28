/* LBPMATCH module=EBOOT.BIN start=0x08a30b2c end=0x08a30c08 symbol=FUN_08a30b2c lang=c99 cc=gcc402x-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/FUN_08a59a38.c; exact match verified; names and types await human review. */
struct Input_08a30b2c { int unk_00; void *value; };
struct Op_08a30b2c {
    int unk_00[2];
    float amount;
    struct Input_08a30b2c *input;
    float current;
};
extern int FUN_08a2e6f8(void *);
extern void FUN_08a2e71c(void *, int);
extern void FUN_08adc5f8(void *, int, void *, int, int, float);
extern void FUN_08adc6c0(void *, int, int);
extern void FUN_08adc67c(void *, int, int, int);
int FUN_08a30b2c(struct Op_08a30b2c *self, void *pool, void *context) {
    self->current = self->amount;
    int first = FUN_08a2e6f8(pool);
    FUN_08adc5f8(context, first, self->input->value, 0, 0, 0.0f);
    int second = FUN_08a2e6f8(pool);
    FUN_08adc5f8(context, second, self->input->value, 0, 0, self->current);
    FUN_08adc6c0(context, first, first);
    FUN_08adc67c(context, second, first, second);
    FUN_08a2e71c(pool, first);
    return second;
}
