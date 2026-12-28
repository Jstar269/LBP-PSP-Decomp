/* LBPMATCH module=EBOOT.BIN start=0x089c8040 end=0x089c8154 symbol=FUN_089c8040 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/show_status_088ede88.c; exact match verified; names and types await human review. */
#include "lbp/page_status_text.h"
extern const char DAT_08bc0fd0[];
extern void FUN_08974408(void **, int, int *);
extern void *FUN_089c7cf4(struct PageDataStatus *, int, void **);

void *FUN_089c8040(struct PageDataStatus *page)
{
    int context;
    void *handle;
    FUN_08974408(&handle, 1000, &context);
    void *result = FUN_089c7cf4(page, 578, &handle);
    if (handle) FUN_08970b6c(handle);
    setPageStatus(page, 578, DAT_08bc0fd0, 3072);
    return result;
}
