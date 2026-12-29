/* LBPMATCH module=EBOOT.BIN start=0x08866d9c end=0x08867064 symbol=FUN_08866d9c lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium); near miss, NOT exact. */
#include "lbp/tinyxml.h"
#include "lbp/request_handle.h"

struct Record_08866d9c {
    char unk_00[200];
    TiXmlDocument doc;
    TiXmlNode *playerIds;
    char unk_114[8];
    unsigned type;
    bool host;
    char unk_121[3];
    unsigned score;
};
extern int DAT_08bae290;
extern "C" TiXmlElement *FUN_088451b8(void *, const char *);
extern "C" void FUN_08843f04(void *, int);
extern "C" void FUN_08842ef4(TiXmlString *, const char *, unsigned);
extern "C" void FUN_08844248(TiXmlNode *, TiXmlNode *);
extern "C" void FUN_0884dbdc(void *);
extern "C" void FUN_088435b8(TiXmlNode *, void *);
extern "C" void FUN_08843dc4(void *);
extern "C" void FUN_088736d8(void *, unsigned, const char *);

struct StrHolder_08866d9c {
    char unk_00[12];
    TiXmlString s;
    char unk_10[12];
    StrHolder_08866d9c() { FUN_0884dbdc(this); }
    ~StrHolder_08866d9c() { FUN_08843dc4(this); }
};

struct TextNode_08866d9c {
    void *vt;
    char unk_04[28];
    TiXmlString value;
    char unk_24[8];
    bool cdata;
};

static inline TiXmlNode *make_text(const char *s, TextNode_08866d9c *t)
{
    FUN_08843f04(t, 4);
    t->vt = &DAT_08bae290;
    FUN_08842ef4(&t->value, s, strlen(s));
    t->cdata = false;
    return reinterpret_cast<TiXmlNode *>(t);
}

extern "C" RequestHandle FUN_08866d9c(Record_08866d9c *rec)
{
    TiXmlElement *playRecord = FUN_088451b8(FUN_08a9e838(80), "playRecord");
    TiXmlElement *host = FUN_088451b8(FUN_08a9e838(80), "host");
    TextNode_08866d9c *t0 = static_cast<TextNode_08866d9c *>(static_cast<void *>(FUN_08a9e838(48)));
    FUN_08844248(host, make_text(rec->host ? "true" : "false", t0));
    FUN_08844248(playRecord, host);

    TiXmlElement *type = FUN_088451b8(FUN_08a9e838(80), "type");
    char buf[64];
    FUN_08ba0868(buf, 64, "%u", rec->type + 1);
    TextNode_08866d9c *t1 = static_cast<TextNode_08866d9c *>(static_cast<void *>(FUN_08a9e838(48)));
    FUN_08844248(type, make_text(buf, t1));
    FUN_08844248(playRecord, type);

    TiXmlElement *playerIds = FUN_088451b8(FUN_08a9e838(80), "playerIds");
    FUN_08844248(playerIds, rec->playerIds);
    FUN_08844248(playRecord, playerIds);
    rec->playerIds = 0;

    TiXmlElement *score = FUN_088451b8(FUN_08a9e838(80), "score");
    FUN_08ba0868(buf, 64, "%u", rec->score);
    TextNode_08866d9c *t2 = static_cast<TextNode_08866d9c *>(static_cast<void *>(FUN_08a9e838(48)));
    FUN_08844248(score, make_text(buf, t2));
    FUN_08844248(playRecord, score);

    FUN_08844248(&rec->doc, playRecord);
    StrHolder_08866d9c out;
    FUN_088435b8(&rec->doc, &out);
    const char *text = out.s.c_str();
    unsigned len = strlen(text);
    PostedRef *res = FUN_08a9e838(68);
    FUN_088736d8(res, len + 1, text);
    return RequestHandle(res);
}
// NEAR 66 (188/178 words): TiXmlDocument size 72 and TiXmlPrinter 28 bytes match sp-160 and all offsets (272/284/288/292); remaining diffs are make_text allocation order and register choices.
// near miss from lane ad1227-b12 (unreviewed)
