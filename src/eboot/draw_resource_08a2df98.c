/* LBPMATCH module=EBOOT.BIN start=0x08a2df98 end=0x08a2e090 symbol=FUN_08a2df98 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, Codex), after src/eboot/FUN_089891e8.c; exact match verified; names and types await human review. */
#include "lbp/draw_resource_set.h"
#include "lbp/rd4a_gecmd.h"
extern const float DAT_08bab59c;
extern void FUN_08a2dbac(SlotResource **, struct CmdList *, int, float, float, float, float, float);

void FUN_08a2df98(struct CmdList *list, float x, float y)
{
    struct DrawResourceSet *set = DAT_08bee648;
    if (set) {
        *list->cursor++ = 0x23000000;
        SlotResource *resource = set->slots[0];
        retainResource(resource);
        float scale = DAT_08bab59c;
        FUN_08a2dbac(&resource, list, -1, x, y, set->scale, scale, scale);
        if (resource) FUN_088050b8(resource);
        *list->cursor++ = 0x23000001;
    }
}
