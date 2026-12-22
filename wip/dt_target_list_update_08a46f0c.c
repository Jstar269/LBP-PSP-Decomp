/* LBPMATCH module=EBOOT.BIN start=0x08a46f0c end=0x08a46f6c symbol=FUN_08a46f0c lang=c99 */
typedef struct DtTarget DtTarget;
typedef struct DtTargetList {
    DtTarget **begin;
    DtTarget **end;
} DtTargetList;

extern void FUN_08a46994(DtTarget *target, float dt);

void FUN_08a46f0c(float dt, DtTargetList *list)
{
    DtTarget ***pend = &list->end;
    DtTarget **end = list->end;
    DtTarget **cur = list->begin;
    if (cur != end) {
        DtTarget **it = cur;
        do {
            it++;
            FUN_08a46994(*cur, dt);
            cur = it;
        } while (*pend != it);
    }
}
// NEAR 2 words (mov.s $f12,$f20 and lw a0,0(v1) swapped inside the loop: the documented mov.s argument-order wall).
// Loop structure, register copies (move s0,v1 / move v1,s0) and the s1 = &list->end pointer match retail.
// Ruled out (14 compiles): swapped prototype order, hoisting *cur into a local, ++it forms, -O1/-O2/-O3 (worse).
// near miss from lane lbp-step-tree (unreviewed)
