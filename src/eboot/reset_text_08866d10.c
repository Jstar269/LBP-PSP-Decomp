/* LBPMATCH module=EBOOT.BIN start=0x08866d10 end=0x08866d9c symbol=FUN_08866d10 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22va, GPT-6.3 Astra), after src/eboot/FUN_08868614_08868614.c; exact match verified; names and types await human review. */
extern char DAT_08baf004[];
extern char DAT_08baeb74[];
extern char DAT_08bd6488[];

extern void FUN_088432e8(void *);
extern void *FUN_08a9e838(int);
extern void FUN_088457bc(void *, char *, char *, char *);
extern void FUN_08844248(void *, void *);
extern void FUN_08851e04(void *);
extern long long FUN_08878d74(void *);

struct Index_08866d10 { unsigned data[6], state; };
struct Owner_08866d10 { char data[200], text[384]; struct Index_08866d10 index; };
static inline void resetIndex_08866d10(struct Index_08866d10 *index)
{
    index->state = 0;
    FUN_08851e04(index);
}
int FUN_08866d10(struct Owner_08866d10 *self)
{
    resetIndex_08866d10(&self->index);
    FUN_088432e8(self->text);
    void *child = FUN_08a9e838(56);
    FUN_088457bc(child, DAT_08baf004, DAT_08baeb74, DAT_08bd6488);
    FUN_08844248(self->text, child);
    return (int)FUN_08878d74(self);
}
