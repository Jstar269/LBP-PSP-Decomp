/* LBPMATCH module=EBOOT.BIN start=0x08861b40 end=0x08861c6c symbol=FUN_08861b40 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ta, GPT-6.3 Astra), after src/eboot/FUN_08866c48_08866c48.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

struct Owner_08861b40 { char unk_00[206]; unsigned short value; };
struct Reader_08861b40 { void *vtable; char unk_04[48]; void *data; char unk_38[16]; };
extern char DAT_08bafbe8[], DAT_08bae6e0[], DAT_08bedb94[];
extern void FUN_088917a0(void);
extern void FUN_0885cacc(CountedSlot **, void *);
extern char *FUN_08875f58(CountedSlot *, unsigned *);
extern void FUN_08845538(void *);
extern void FUN_08847554(void *, char *, int, int);
extern void *FUN_08844188(void *, const char *);
extern const char *FUN_08843570(void *);
extern void FUN_08ba0e04(void *, const char *);
extern void FUN_08a9e0c4(void *);
extern void FUN_08843f48(void *);

void FUN_08861b40(struct Owner_08861b40 *self)
{
    CountedSlot *source;
    unsigned size;
    struct Reader_08861b40 reader;
    FUN_088917a0();
    size = 0;
    FUN_0885cacc(&source, self);
    char *data = FUN_08875f58(source, &size);
    releaseSlot(source);
    FUN_08845538(&reader);
    FUN_08847554(&reader, data, 0, 0);
    FUN_08ba0e04(&self->value, FUN_08843570(FUN_08844188(&reader, DAT_08bafbe8)));
    reader.vtable = DAT_08bae6e0;
    if (reader.data != DAT_08bedb94 && reader.data) FUN_08a9e0c4(reader.data);
    FUN_08843f48(&reader);
}
