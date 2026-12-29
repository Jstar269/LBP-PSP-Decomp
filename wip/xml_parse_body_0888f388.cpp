/* LBPMATCH module=EBOOT.BIN start=0x0888f388 end=0x0888f6a8 symbol=FUN_0888f388 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/locked_message_ref.h"
#include "lbp/tinyxml.h"

extern const char DAT_08bb0fd4[];
extern const char DAT_08bb0fdc[];
extern const char DAT_08bb0fe4[];
extern const char DAT_08baf008[];
extern const char DAT_08baf010[];
extern const char DAT_08bafa48[];

struct WStrRef_0888f388 {
    virtual void v0();
    virtual void destroy();
    int refs;
};

struct WStrPtr_0888f388 {
    WStrRef_0888f388 *p;

    WStrPtr_0888f388() : p(0) {}
    WStrPtr_0888f388(WStrRef_0888f388 *r) : p(r) {}
    ~WStrPtr_0888f388()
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

struct BodyItem_0888f388 {
    int kind;
    int value;
    WStrPtr_0888f388 text;

    BodyItem_0888f388(int k) : value(-1), kind(k) {}
};

extern "C" {
    TiXmlNode *FUN_0884364c(TiXmlNode *n);
    TiXmlNode *FUN_088436b0(TiXmlNode *n);
    const char *FUN_08843570(TiXmlNode *n);
    const char *FUN_08844114(TiXmlNode *n, const char *attr);
    int FUN_088884a4(const char *s);
    void FUN_08889048(unsigned short *dst, const char *src, unsigned count, int *out_len);
    WStrRef_0888f388 *FUN_08877034(void *mem, const unsigned short *text);
    WStrRef_0888f388 **FUN_08859c80(WStrRef_0888f388 **dst, WStrRef_0888f388 **src);
    void FUN_0888f2c8(void *list, const BodyItem_0888f388 *item);
}

extern "C" bool FUN_0888f388(TiXmlNode *node, void * /*unused*/, void *list)
{
    for (; node != 0; node = FUN_088436b0(node)) {
        if (strcmp(node->Value(), DAT_08bb0fd4) == 0) {
            for (TiXmlNode *child = FUN_0884364c(node); child != 0; child = FUN_088436b0(child)) {
                const char *tag = child->Value();
                if (strcmp(tag, DAT_08bb0fdc) == 0) {
                    const char *text = FUN_08843570(child);
                    if (text) {
                        unsigned len = strlen(text);
                        unsigned short wbuf[len + 1];
                        int out_len;
                        FUN_08889048(wbuf, text, len + 1, &out_len);
                        BodyItem_0888f388 item(1);
                        {
                            WStrRef_0888f388 *r = FUN_08877034(operator new(16), wbuf);
                            WStrPtr_0888f388 s(r);
                            FUN_08859c80(&item.text.p, &s.p);
                        }
                        item.value = 0;
                        FUN_0888f2c8(list, &item);
                    }
                } else if (strcmp(tag, DAT_08bb0fe4) == 0) {
                    const char *text = FUN_08843570(child);
                    if (text) {
                        BodyItem_0888f388 item(3);
                        item.value = FUN_088884a4(text);
                        FUN_0888f2c8(list, &item);
                    }
                } else if (strcmp(tag, DAT_08baf008) == 0) {
                    const char *id = FUN_08844114(child, DAT_08baf010);
                    if (id) {
                        BodyItem_0888f388 item(2);
                        item.value = FUN_088884a4(id);
                        FUN_0888f2c8(list, &item);
                    }
                    FUN_08844114(child, DAT_08bafa48);
                }
            }
        }
    }
    return true;
}
// NEAR 193 words (204/200): gcc404xs-Os keeps ins v1,0,0,4 for VLA alignment; frame 80 vs 96 and BodyItem/WStrPtr slot order differ. Ruled out: gcc402x-Os (200/200 but drops ins), value-before-kind ctor init.
// near miss from lane ad1227-b06 (unreviewed)
