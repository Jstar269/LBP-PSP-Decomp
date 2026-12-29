/* LBPMATCH module=EBOOT.BIN start=0x088687a4 end=0x08868a18 symbol=FUN_088687a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b05, Antigravity, Gemini 4 Helium); near miss, NOT exact (does not compile); names and types await human review. */
#include "lbp/request_tree_owners.h"

struct TextItem_088687a4 {
    PostedRef *ptr;
    TextItem_088687a4() {}
    TextItem_088687a4 &operator=(const TextItem_088687a4 &other) {
        assignMessage(ptr, other.ptr);
        return *this;
    }
    ~TextItem_088687a4() { releaseMessage(ptr); }
};

struct Reader_088687a4 {
    char pad_00[0xd0];
    RequestIndex texts;
};

extern char DAT_08bb00c0[];
extern char DAT_08bb00dc[];
extern char DAT_08bafa70[];
extern char DAT_08bb00b8[];
extern char DAT_08baf010[];

extern "C" void FUN_088917a0(Reader_088687a4 *);
extern "C" RequestHandle FUN_0885cacc(Reader_088687a4 *);
extern "C" void *FUN_08875f58(PostedRef *, unsigned *);
extern "C" void *FUN_08844188(TiXmlNode *, const char *);
extern "C" const char *FUN_08844114(void *, const char *);
extern "C" void *FUN_0884364c(void *);
extern "C" void *FUN_088436b0(void *);
extern "C" const char *FUN_08843570(void *);
extern "C" int strcmp(const char *, const char *);
extern "C" unsigned FUN_088884a4(const char *);
extern "C" TextItem_088687a4 *FUN_088681d4(RequestIndex *, unsigned *);
extern "C" void FUN_088770b8(PostedRef *, const char *);

extern "C" void FUN_088687a4(Reader_088687a4 *reader)
{
    FUN_088917a0(reader);
    unsigned size = 0;
    void *data = FUN_08875f58(FUN_0885cacc(reader).p, &size);
    TiXmlDocument doc;
    doc.Parse(static_cast<const char *>(data), 0, TIXML_ENCODING_UNKNOWN);
    TiXmlElement *el = doc.FirstChildElement(DAT_08bb00c0);
    const char *allOk = el->Attribute(DAT_08bb00dc);
    if (allOk && strcmp(allOk, DAT_08bafa70) == 0)
        return;
    for (void *it = FUN_0884364c(el); it; it = FUN_088436b0(it)) {
        const char *tag = static_cast<TiXmlNode *>(it)->Value();
        if (strcmp(tag, DAT_08bb00b8) == 0) {
            const char *value = FUN_08843570(it);
            unsigned id = FUN_088884a4(FUN_08844114(it, DAT_08baf010));
            TextItem_088687a4 *slot = FUN_088681d4(&reader->texts, &id);
            PostedRef *obj = FUN_08a9e838(16);
            FUN_088770b8(obj, value);
            TextItem_088687a4 tmp;
            tmp.ptr = obj;
            *slot = tmp;
        }
    }
}
// NOT exact when read on 29 December 2026: does not compile: const TiXmlElement * converted to TiXmlElement *.
// near miss from lane ad1227-b05 (unreviewed)
// does not compile with the joined headers of 2026-12-29 yet
