#ifndef LBP_PLAYER_XML_0888DF08_H
#define LBP_PLAYER_XML_0888DF08_H
/* Player handles, icon and text references shared by the XML readers. */
#include "lbp/tinyxml.h"
#include "lbp/request_handle.h"

struct Icon_0888df08 {
    int kind;
    LockedRef *ref;
    unsigned id;
    Icon_0888df08() : kind(4), ref(0), id(0) {}
    ~Icon_0888df08() { releaseMessage(ref); }
};

struct PlayerName_0888df08 {
    union {
        unsigned words[5];   /* the copies of the whole name are word aligned */
        char text[20];
    };
    void reset();
};

extern "C" const char *FUN_08882764();
extern "C" const TiXmlElement *FUN_0884364c(const TiXmlNode *);
extern "C" const TiXmlElement *FUN_088436b0(const TiXmlElement *);
extern "C" const char *FUN_08843570(const TiXmlElement *);
extern "C" bool FUN_0888cf30(const char *, const TiXmlAttribute *, char *, Icon_0888df08 *);
extern "C" unsigned long long FUN_088884a4(const char *);
extern "C" void FUN_08877034(PostedRef *, const unsigned short *);
extern "C" void FUN_08859c80(void *, const RequestHandle &);

inline void PlayerName_0888df08::reset()
{
    memcpy(words, FUN_08882764(), sizeof(words));
}

inline bool readPlayerName(const TiXmlElement *element, PlayerName_0888df08 &name, Icon_0888df08 &icon)
{
    const TiXmlAttribute *first = element->attributeSet.First();
    return FUN_0888cf30(FUN_08843570(element), first, name.text, &icon);
}

inline void assignWideText(RequestHandle &slot, const unsigned short *text)
{
    PostedRef *value = FUN_08a9e838(16);
    FUN_08877034(value, text);
    FUN_08859c80(&slot, RequestHandle(value));
}
#endif
