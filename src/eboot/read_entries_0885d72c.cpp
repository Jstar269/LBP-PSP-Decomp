/* LBPMATCH module=EBOOT.BIN start=0x0885d72c end=0x0885d920 symbol=FUN_0885d72c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane lbp22ua, GPT-6.3 Astra), after src/eboot/obj_ctor_08856798.cpp; exact match verified; names and types await human review. */
#include "lbp/request_tree_owners.h"
struct Reader_0885d72c { char unk_00[236]; RequestHandle source; };
extern char DAT_08baf778[];
extern void *DAT_08bedd04;
extern "C" RequestHandle FUN_0885cacc(RequestHandle *);
extern "C" void *FUN_08875f58(PostedRef *, unsigned *);
extern "C" void FUN_08845538(RequestText *);
extern "C" void FUN_08847554(RequestText *, void *, int, int);
extern "C" void *FUN_08844188(RequestText *, const char *);
extern "C" void *FUN_0884364c(void *);
extern "C" void *FUN_088436b0(void *);
extern "C" int FUN_0888c1d8(void *);
extern "C" PostedRef *FUN_0888d6a0(void *, int);
extern "C" RequestHandle FUN_088915e0(void *, const RequestHandle &);

extern "C" void FUN_0885d72c(Reader_0885d72c *reader)
{
    unsigned size = 0;
    void *data = FUN_08875f58(FUN_0885cacc(&reader->source).p, &size);
    RequestText text;
    FUN_08845538(&text);
    FUN_08847554(&text, data, 0, 1);
    for (void *it = FUN_0884364c(FUN_08844188(&text, DAT_08baf778));
         it; it = FUN_088436b0(it)) {
        int kind = FUN_0888c1d8(it);
        if (kind != 6) {
            PostedRef *value = FUN_0888d6a0(it, kind);
            if (value) FUN_088915e0(DAT_08bedd04, RequestHandle(value));
        }
    }
}
