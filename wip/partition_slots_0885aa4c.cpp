/* LBPMATCH module=EBOOT.BIN start=0x0885aa4c end=0x0885ad64 symbol=FUN_0885aa4c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/tinyxml.h"

struct Obj_0885aa4c {
    char unk_00[204];
    unsigned c1;
    unsigned c0;
    unsigned c2;
    int unk_d8;
    unsigned *items;
    unsigned count;
};
extern char DAT_08baf4e0[];
extern char DAT_08baf4e8[];
extern char DAT_08baf4ec[];
extern "C" TiXmlNode *FUN_08844188(TiXmlNode *, const char *);
extern "C" TiXmlNode *FUN_0884364c(TiXmlNode *);
extern "C" TiXmlNode *FUN_088436b0(TiXmlNode *);
extern "C" const char *FUN_08843570(TiXmlNode *);
extern "C" const char *FUN_08844114(TiXmlNode *, const char *);
extern "C" unsigned FUN_088884a4(const char *);

static inline void swap_u32(unsigned &a, unsigned &b)
{
    unsigned t = a;
    a = b;
    b = t;
}

extern "C" void FUN_0885aa4c(Obj_0885aa4c *self, TiXmlNode *root)
{
    for (TiXmlNode *it = FUN_0884364c(FUN_08844188(root, DAT_08baf4e0)); it; it = FUN_088436b0(it)) {
        if (strcmp(it->Value(), DAT_08baf4e8) == 0) {
            unsigned id = FUN_088884a4(FUN_08843570(it));
            unsigned *found = 0;
            for (unsigned i = self->c1 + self->c0 + self->c2; i < self->count; i++) {
                if (self->items[i] == id) {
                    found = &self->items[i];
                    break;
                }
            }
            const char *st = FUN_08844114(it, DAT_08baf4ec);
            int status;
            if (!st)
                status = 1;
            else if (*st == 'c')
                status = 1;
            else if (*st == 's')
                status = 0;
            else
                status = 2;
            unsigned saved = *found;
            if (status == 1) {
                if (self->c0) {
                    if (self->c2) {
                        *found = self->items[self->c1 + self->c0 + self->c2];
                        self->items[self->c1 + self->c0 + self->c2] = self->items[self->c1 + self->c0];
                    } else {
                        *found = self->items[self->c1 + self->c0];
                    }
                    self->items[self->c1 + self->c0] = self->items[self->c1];
                } else if (self->c2) {
                    *found = self->items[self->c1 + self->c2];
                    self->items[self->c1 + self->c2] = self->items[self->c1];
                } else {
                    *found = self->items[self->c1];
                }
                self->items[self->c1] = saved;
                self->c1++;
            } else if (status == 0) {
                if (self->c2) {
                    *found = self->items[self->c1 + self->c0 + self->c2];
                    self->items[self->c1 + self->c0 + self->c2] = self->items[self->c1 + self->c0];
                } else {
                    *found = self->items[self->c1 + self->c0];
                }
                self->items[self->c1 + self->c0] = saved;
                self->c0++;
            } else {
                *found = self->items[self->c1 + self->c0 + self->c2];
                self->items[self->c1 + self->c0 + self->c2] = saved;
                self->c2++;
            }
        }
    }
}
// NEAR 174 (195/198 words): converted from swap to 3-bucket cyclic shift using saved = *found; remaining diffs are branch/register scheduling across the three partitions.
// near miss from lane ad1227-b12 (unreviewed)
