/* LBPMATCH module=EBOOT.BIN start=0x08a3e994 end=0x08a3eaa4 symbol=FUN_08a3e994 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22tc, GPT-6.3 Astra), after src/eboot/FUN_089900e0.c; exact match verified; names and types await human review. */
#include "lbp/resource_clone.h"
extern struct ResourceClone *FUN_08a9e838(unsigned);
extern void FUN_08a3e94c(struct ResourceClone *, int);
struct ResourceClone *FUN_08a3e994(const struct ResourceClone *src, void *context) {
    struct ResourceClone *dst = FUN_08a9e838(sizeof *dst);
    FUN_08a3e94c(dst, 10);
    copyClone(dst, src, context);
    return dst;
}
