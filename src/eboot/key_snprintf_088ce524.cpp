/* LBPMATCH module=EBOOT.BIN start=0x088ce524 end=0x088ce628 symbol=FUN_088ce524 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#include "lbp/guid_list_088cd494.h"
extern const char DAT_08bb4318[];
extern "C" int strcmp(const char *a, const char *b);
extern "C" void FUN_088399bc(unsigned short *buf, int n, const char *fmt, const TextKey20 *key);

struct Obj_088ce524 {
    TextKey20 key;
    unsigned short title[22];
    unsigned int flags;
    void rename(TextKey20 k)
    {
        FUN_088399bc(title, 17, DAT_08bb4318, &k);
        key = k;
        flags |= 2;
    }
};
extern "C" void FUN_088ce524(Obj_088ce524 *self, TextKey20 key)
{
    if (strcmp(self->key.text, key.text))
        self->rename(key);
}
