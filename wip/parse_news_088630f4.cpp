/* LBPMATCH module=EBOOT.BIN start=0x088630f4 end=0x08863410 symbol=FUN_088630f4 lang=c++ cc=gcc404xsg-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"
#include "lbp/tinyxml.h"

struct News_088630f4 {
    char pad_00[0xd0];
    char *text;
};

extern char DAT_08bafca8[];
extern char DAT_08bafcb0[];
extern char DAT_08baf010[];
extern char DAT_08bafcbc[];
extern char DAT_08bafcc4[];
extern char DAT_08bafccc[];
extern char DAT_08bafcd4[];
extern char DAT_08bafce0[];

extern "C" void FUN_088917a0(News_088630f4 *);
extern "C" RequestHandle FUN_0885cacc(News_088630f4 *);
extern "C" const char *FUN_08875f58(PostedRef *, unsigned *);
extern "C" void *FUN_08844188(TiXmlNode *, const char *);
extern "C" void *FUN_0884364c(void *);
extern "C" void *FUN_088436b0(void *);
extern "C" const char *FUN_08843570(void *);
extern "C" int strcmp(const char *, const char *);
extern "C" unsigned strlen(const char *);
extern "C" char FUN_0888902c(const char **, const char *);

extern "C" void FUN_088630f4(News_088630f4 *self)
{
    FUN_088917a0(self);
    TiXmlDocument doc;
    unsigned size = 0;
    const char *xml = FUN_08875f58(FUN_0885cacc(self).p, &size);
    if (!xml)
        return;
    doc.Parse(xml, 0, TIXML_ENCODING_UTF8);
    void *root = FUN_08844188(&doc, DAT_08bafca8);
    const char *items[32];
    int count = 0;
    int total = 0;
    for (void *cat = FUN_0884364c(root); cat; cat = FUN_088436b0(cat)) {
        if (strcmp(static_cast<TiXmlNode *>(cat)->Value(), DAT_08bafcb0) != 0)
            continue;
        for (void *it = FUN_0884364c(cat); it; it = FUN_088436b0(it)) {
            const char *tag = static_cast<TiXmlNode *>(it)->Value();
            if (strcmp(tag, DAT_08baf010) == 0 || strcmp(tag, DAT_08bafcbc) == 0 || strcmp(tag, DAT_08bafcc4) != 0)
                continue;
            for (void *field = FUN_0884364c(it); field; field = FUN_088436b0(field)) {
                const char *ftag = static_cast<TiXmlNode *>(field)->Value();
                if (strcmp(ftag, DAT_08baf010) == 0 || strcmp(ftag, DAT_08bafccc) == 0 || strcmp(ftag, DAT_08bafcd4) == 0 || strcmp(ftag, DAT_08bafce0) != 0)
                    continue;
                if (count < 32) {
                    const char *text = FUN_08843570(field);
                    if (text) {
                        int len = strlen(text);
                        items[count++] = text;
                        total += len;
                    }
                }
            }
        }
    }
    if (count > 0) {
        char *dst = new char[total * 2 + 1];
        self->text = dst;
        for (int i = 0; i < count; ++i) {
            const char *p = items[i];
            while (*p) {
                char ch = *p++;
                if (ch == '&')
                    ch = FUN_0888902c(&p, 0);
                *dst++ = ch;
            }
        }
        *dst = 0;
    }
}
// NOT exact when read on 29 December 2026: 201 words for 199, 137 differ.
// near miss from lane ad1227-b05 (unreviewed)
