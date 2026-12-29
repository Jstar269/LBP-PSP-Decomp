/* LBPMATCH module=EBOOT.BIN start=0x08867064 end=0x08867164 symbol=FUN_08867064 lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane oc-lbp-20261121, Antigravity); form worked out from the notes of its near miss; exact match verified; names and types await human review. */
#include "lbp/http_result_0884e28c.h"
#include "lbp/locked_delete_ref.h"

struct Part_08867064 {
    int unk_00;
    int state;
};
struct Owner_08867064 {
    char unk_00[0x114];
    int unk_114;
    char unk_118[0x128 - 0x118];
    int unk_128;
    Part_08867064 part;
    char unk_134[0x140 - 0x134];
    HttpResult_0884e28c result;
    char unk_148[0x244 - 0x148];
    unsigned char flag;
};
extern void *DAT_08bedba4;
extern "C" DeleteRef FUN_08866d9c(Owner_08867064 *);
extern "C" void FUN_08866a7c(Part_08867064 *, int *, const DeleteRef &, int);
extern "C" void FUN_0887c328(void *, Part_08867064 *);
extern "C" void FUN_08866590(Owner_08867064 *);

extern "C" int FUN_08867064(Owner_08867064 *self)
{
    Part_08867064 *part;
    {
        DeleteRef ref(FUN_08866d9c(self));
        part = &self->part;
        FUN_08866a7c(part, &self->unk_114, ref, self->unk_128);
    }
    FUN_0887c328(DAT_08bedba4, part);
    if (part->state == 6) {
        FUN_08866590(self);
        self->flag = 1;
    } else if (self->result.status() == 404) {
        self->flag = 1;
    }
    return 1;
}
// An accessor that gives 0 unless the response is finished: GCC threads the 0 past the 404 test, and the second branch then takes `li v0,1` into its delay slot.
