/* LBPMATCH module=EBOOT.BIN start=0x08aa0c94 end=0x08aa0d0c symbol=FUN_08aa0c94 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vd, Gemini 4 Neon), after src/eboot/FUN_08aa0dd4_08aa0dd4.c; exact match verified; names and types await human review. */
struct Pool_08aa0c94 {
    int unk_00;
    void *first_04;
    void *second_08;
};

extern struct Pool_08aa0c94 *DAT_08bf9350;
extern void *FUN_08aa0bcc(void *, void *, int *);
extern void FUN_08baa05c(int, int, int, int *, int);
extern void FUN_08baa054(int);
extern void FUN_08aa0b14(void **, void *);

void FUN_08aa0c94(int id)
{
    int out[4];
    void *node = FUN_08aa0bcc(DAT_08bf9350->first_04, DAT_08bf9350->second_08, &id);
    out[0] = 0;
    FUN_08baa05c(id, 0, 0, out, 0);
    FUN_08baa054(id);
    FUN_08aa0b14(&DAT_08bf9350->first_04, node);
}
