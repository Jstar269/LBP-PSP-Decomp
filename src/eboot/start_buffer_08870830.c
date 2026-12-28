/* LBPMATCH module=EBOOT.BIN start=0x08870830 end=0x08870980 symbol=FUN_08870830 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/configure_buffer_08869688.c; exact match verified; names and types await human review. */
#include "lbp/counted_tree_cleanup.h"

typedef struct BufferOps_08870830 {
    CountedOps base;
    void *unk_0c[4];
    int (*start)(CountedSlot *);
} BufferOps_08870830;
typedef struct Config_08870830 {
    char unk_00[52];
    CountedSlot *buffer;
    char unk_38[96];
    int mode;
    unsigned char enabled;
} Config_08870830;

extern int FUN_08882440(int), FUN_08882458(int);
extern CountedSlot *FUN_08a9e838(unsigned);
extern void FUN_08873608(CountedSlot *, void *, int, int);
extern void FUN_0887367c(CountedSlot *, void *);
extern void FUN_0886daf8(CountedSlot **, CountedSlot **);

int FUN_08870830(void *self, void *source, Config_08870830 *config)
{
    CountedSlot *plain, *configured;
    if (config->enabled && config->mode != 3) {
        int first = FUN_08882440(1);
        int second = FUN_08882458(1);
        CountedSlot *buffer = FUN_08a9e838(68);
        FUN_08873608(buffer, source, first, second);
        configured = buffer;
        FUN_0886daf8(&config->buffer, &configured);
        releaseSlot(configured);
    } else {
        CountedSlot *buffer = FUN_08a9e838(68);
        FUN_0887367c(buffer, source);
        plain = buffer;
        FUN_0886daf8(&config->buffer, &plain);
        releaseSlot(plain);
    }
    BufferOps_08870830 *ops = (BufferOps_08870830 *)config->buffer->ops;
    return ops->start(config->buffer);
}
