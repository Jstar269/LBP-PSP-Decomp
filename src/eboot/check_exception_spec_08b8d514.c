/* LBPMATCH module=EBOOT.BIN start=0x08b8d514 end=0x08b8d59c symbol=FUN_08b8d514 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wd, Gemini 4 Neon), after src/eboot/FUN_089310b8.cpp; exact match verified; names and types await human review. */
struct Lsda_08b8d514 {
    int pad_00[3];
    const unsigned char *action_table;
};

extern const unsigned char *FUN_08b8d0b8(const unsigned char *, int *);
extern void *FUN_08b8d3c8(const struct Lsda_08b8d514 *, int);
extern int FUN_08b8d47c(void *, const void *, void **);

int FUN_08b8d514(const struct Lsda_08b8d514 *lsda, const void *exc, void *thrown_ptr, int action_record)
{
    const unsigned char *p = lsda->action_table - action_record - 1;

    for (;;) {
        int ttype_index;
        void *catch_type;

        p = FUN_08b8d0b8(p, &ttype_index);
        if (ttype_index == 0)
            return 0;
        catch_type = FUN_08b8d3c8(lsda, ttype_index);
        if (FUN_08b8d47c(catch_type, exc, &thrown_ptr))
            return 1;
    }
}
