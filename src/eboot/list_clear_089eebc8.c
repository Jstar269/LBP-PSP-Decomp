/* LBPMATCH module=EBOOT.BIN start=0x089eebc8 end=0x089eec4c symbol=FUN_089eebc8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/dtor_body_08999628.c; unverified fix2 exact match verified (Codex); names and types await human review. */
struct Node_089eebc8 {
    void *p;
    char pad[84];
    struct Node_089eebc8 *next;
};
extern struct Node_089eebc8 *DAT_08bf374c;
extern void FUN_088050b8(void *);
extern void FUN_08a9e0cc(void *);
extern void FUN_089ee7a8(int);

void FUN_089eebc8(void)
{
    struct Node_089eebc8 *cur = DAT_08bf374c;
    while (cur != 0) {
        struct Node_089eebc8 *next = cur->next;
        void *p = cur->p;
        cur->p = 0;
        if (p != 0) {
            FUN_088050b8(p);
            if (cur->p != 0)
                FUN_088050b8(cur->p);
        }
        FUN_08a9e0cc(cur);
        cur = next;
    }
    DAT_08bf374c = 0;
    FUN_089ee7a8(0);
}
