/* LBPMATCH module=EBOOT.BIN start=0x089f6c0c end=0x089f6cbc symbol=FUN_089f6c0c lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22pc, Gemini 4 Neon), after src/eboot/FUN_089f6cbc.c; exact match verified; names and types await human review. */
struct Obj_089f6c0c {
    int level;
    int unk_04;
    int step_count;
    int sum_a;
    int sum_b;
    unsigned char unk_14;
    char pad15[7];
    float unk_1c;
    char pad20[8];
    void *target;
};

extern float DAT_08bab5c8;
extern void FUN_0897f4b0(void *t);
extern void FUN_0897c25c(void *t);

void FUN_089f6c0c(struct Obj_089f6c0c *o)
{
    int step = 10;
    if (o->unk_14) {
        o->unk_1c = DAT_08bab5c8;
        step = 20;
    }
    o->sum_a = step + o->sum_a;
    o->step_count++;
    o->sum_b = step + o->sum_b;
    if (o->step_count == 5) {
        o->step_count = 0;
        o->level++;
        if (o->level > 100)
            o->level = 100;
        FUN_0897f4b0(o->target);
    }
    o->unk_04 = 0;
    FUN_0897c25c(o->target);
}
