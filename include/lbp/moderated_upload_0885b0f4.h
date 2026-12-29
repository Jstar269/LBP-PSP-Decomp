#ifndef LBP_MODERATED_UPLOAD_0885B0F4_H
#define LBP_MODERATED_UPLOAD_0885B0F4_H
/* The two requests that send an XML list to showModerated and showModeratedSlots. */
#define TIXML_OUTLINE_NODE_CLEAR
#include "lbp/content_hash.h"
#include "lbp/request_handle.h"
#include "lbp/text_stream_0885b0f4.h"
#include "lbp/tinyxml.h"

extern "C" void FUN_08873454(TextStream *);                 /* called once the text is written */
extern "C" void FUN_08878754(const ContentHash *, char *);  /* writes a hash as 40 hex digits */
extern "C" char *strcpy(char *, const char *);

template <class Item>
struct ModeratedRequest {
    char unk_00[208];
    Item *items;
    int count;
    TiXmlDocument document;
};

inline PostedRef *requestSourceCopy(RequestHandle copy)
{
    PostedRef *source = FUN_08a9e838(24);
    FUN_08876bd8(source, &copy);
    return source;
}
#endif
