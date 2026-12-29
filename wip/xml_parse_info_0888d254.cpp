/* LBPMATCH module=EBOOT.BIN start=0x0888d254 end=0x0888d4d4 symbol=FUN_0888d254 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/tinyxml.h"

extern const char DAT_08bafa34[];
extern const char DAT_08bafa3c[];
extern const char DAT_08bafac4[];
extern const char DAT_08bafa48[];
extern const char DAT_08baeff8[];
extern const char DAT_08bb0f10[];

struct StrRef_0888d254 {
    virtual void v0();
    virtual void destroy();
    int refs;

    StrRef_0888d254(const char *s);
};

extern "C" {
    const char *FUN_08843570(TiXmlNode *n);
    TiXmlNode *FUN_0884364c(TiXmlNode *n);
    TiXmlNode *FUN_088436b0(TiXmlNode *n);
    StrRef_0888d254 *FUN_088770b8(void *mem, const char *s);
    StrRef_0888d254 **FUN_08859c80(StrRef_0888d254 **dst, StrRef_0888d254 **src);
    void FUN_0888cddc(const char *text, void *dst);
    int FUN_0888cf30(const char *text, TiXmlAttribute *attr, void *out1, void *out2);
}

struct StrPtr_0888d254 {
    StrRef_0888d254 *p;

    StrPtr_0888d254(StrRef_0888d254 *r) : p(r) {}
    ~StrPtr_0888d254()
    {
        if (p) {
            FUN_08ad3088(&DAT_08bef8f4);
            int refs = --p->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (!refs)
                p->destroy();
        }
    }
};

struct Info_0888d254 {
    StrRef_0888d254 *name;
    StrRef_0888d254 *description;
    unsigned char rootLevel[0x0c];
    unsigned char icon[0x0c];
    unsigned char ownerHandle[0x14];
    unsigned char ownerExtra[0x04];
};

extern "C" bool FUN_0888d254(TiXmlElement *elem, Info_0888d254 *dst)
{
    const char *tag = elem->Value();
    if (strcmp(tag, DAT_08bafa34) == 0) {
        const char *text = FUN_08843570(elem);
        if (text) {
            StrRef_0888d254 *r = static_cast<StrRef_0888d254 *>(operator new(16));
            FUN_088770b8(r, text);
            StrPtr_0888d254 s(r);
            FUN_08859c80(&dst->name, &s.p);
        }
        return true;
    }
    if (strcmp(tag, DAT_08bafa3c) == 0) {
        const char *text = FUN_08843570(elem);
        if (text) {
            StrRef_0888d254 *r = static_cast<StrRef_0888d254 *>(operator new(16));
            FUN_088770b8(r, text);
            StrPtr_0888d254 s(r);
            FUN_08859c80(&dst->description, &s.p);
        }
        return true;
    }
    if (strcmp(tag, DAT_08bafac4) == 0) {
        FUN_0888cddc(FUN_08843570(elem), dst->rootLevel);
        return true;
    }
    if (strcmp(tag, DAT_08bafa48) == 0) {
        FUN_0888cddc(FUN_08843570(elem), dst->icon);
        return true;
    }
    if (strcmp(tag, DAT_08baeff8) == 0) {
        return FUN_0888cf30(FUN_08843570(elem), elem->attributeSet.First(), dst->ownerHandle, dst->ownerExtra) != 0;
    }
    if (strcmp(tag, DAT_08bb0f10) == 0) {
        for (TiXmlNode *child = FUN_0884364c(elem); child != 0; child = FUN_088436b0(child)) {
            if (strcmp(child->Value(), DAT_08baeff8) == 0) {
                TiXmlElement *ce = static_cast<TiXmlElement *>(child);
                if (FUN_0888cf30(FUN_08843570(ce), ce->attributeSet.First(), dst->ownerHandle, dst->ownerExtra) != 0)
                    return true;
            }
        }
    }
    return false;
}
// NEAR 156 words (149/160): StrPtr release/destroy block and register allocation differ (s0/s1/s2/s3); separate StrRef* before StrPtr improved 147->149 words. Ruled out: inline StrPtr ctor.
// near miss from lane ad1227-b06 (unreviewed)
