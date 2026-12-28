/* LBPMATCH module=EBOOT.BIN start=0x08a45b54 end=0x08a45bd4 symbol=FUN_08a45b54 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wc, GPT-6.3 Astra), after src/eboot/fn_08a4fafc.c.; exact match verified; names and types await human review. */
struct Range_08a45b54 { void **begin, **end; };
extern void FUN_08a45998(void *);
extern void FUN_08a9e0cc(void *);
extern void **FUN_08a449e0(struct Range_08a45b54 *, void **);
void FUN_08a45b54(struct Range_08a45b54 *range)
{
    void ***end = &range->end;
    void **it = range->begin;
    while (it != *end) {
        void *object = *it;
        if (object) {
            FUN_08a45998(object);
            FUN_08a9e0cc(object);
        }
        it = FUN_08a449e0(range, it);
    }
}
