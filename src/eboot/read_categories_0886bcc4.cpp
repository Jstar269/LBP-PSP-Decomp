/* LBPMATCH module=EBOOT.BIN start=0x0886bcc4 end=0x0886bef0 symbol=FUN_0886bcc4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane lbp22wa, GPT-6.3 Astra), after src/eboot/read_list_08865994.cpp; exact match verified; names and types await human review. */
#include "lbp/request_tree_owners.h"
struct Reader_0886bcc4 { char data[200]; unsigned request; };
extern "C" RequestHandle FUN_0885cacc(unsigned *);
extern "C" void *FUN_08875f58(PostedRef *, unsigned *);
extern "C" void FUN_08845538(RequestText *);
extern "C" void FUN_08847554(RequestText *, void *, int, int);
extern "C" void *FUN_08844188(void *, const char *);
extern "C" void *FUN_0884364c(void *);
extern "C" void *FUN_088436b0(void *);
extern "C" void *FUN_08843570(void *);
extern "C" const char *FUN_08844114(void *, const char *);
extern "C" int FUN_08ba0d98(const char *, const char *);
extern "C" void FUN_0886bac0(Reader_0886bcc4 *, void *, int *);
extern char DAT_08bd6fd4[], DAT_08bb00b8[];
extern char DAT_08bb0280[], DAT_08bb028c[], DAT_08bb029c[], DAT_08bb02ac[], DAT_08bb02bc[], DAT_08bb02c4[], DAT_08bb02d4[];

extern "C" void FUN_0886bcc4(Reader_0886bcc4 *reader)
{
    unsigned size = 0;
    void *data = FUN_08875f58(FUN_0885cacc(&reader->request).p, &size);
    if (!data) return;
    RequestText text;
    FUN_08845538(&text);
    FUN_08847554(&text, data, 0, 1);
    for (void *it = FUN_0884364c(&text); it; it = FUN_088436b0(it)) {
        int kind = 7;
        const char *name = FUN_08844114(it, DAT_08bd6fd4);
        if (name) {
            if (!FUN_08ba0d98(name, DAT_08bb0280)) kind = 0;
            else if (!FUN_08ba0d98(name, DAT_08bb028c)) kind = 1;
            else if (!FUN_08ba0d98(name, DAT_08bb029c)) kind = 2;
            else if (!FUN_08ba0d98(name, DAT_08bb02ac)) kind = 3;
            else if (!FUN_08ba0d98(name, DAT_08bb02bc)) kind = 4;
            else if (!FUN_08ba0d98(name, DAT_08bb02c4)) kind = 5;
            else if (!FUN_08ba0d98(name, DAT_08bb02d4)) kind = 6;
        }
        if (kind != 7) {
            void *child = FUN_08844188(it, DAT_08bb00b8);
            if (child) FUN_0886bac0(reader, FUN_08843570(child), &kind);
        }
    }
}
