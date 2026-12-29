/* LBPMATCH module=EBOOT.BIN start=0x0884d8b0 end=0x0884daf4 symbol=FUN_0884d8b0 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b12, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/http_result_0884e28c.h"
#include "lbp/owned_indexed_message.h"
#include "lbp/request_handle.h"
#include "lbp/task_owner.h"
#include "lbp/tinyxml.h"

extern "C" const char *FUN_08875f58(PostedRef *, unsigned *);
extern "C" bool FUN_0888cff0(const TiXmlElement *, char *, IndexedMessage *);
extern "C" RequestHandle FUN_0887b3d8(void *, const char *, const IndexedMessage &);

extern "C" bool FUN_0884d8b0(const HttpResult_0884e28c *result, const RequestHandle &source)
{
    bool ok = result->kind == 0;
    if (ok) {
        unsigned size = 0;
        const char *data = FUN_08875f58(source.p, &size);
        TiXmlDocument document;
        document.Parse(data, 0, TIXML_ENCODING_UTF8);
        const TiXmlElement *users = document.FirstChildElement("users");
        if (users) {
            for (const TiXmlElement *user = users->FirstChildElement(); user; user = user->NextSiblingElement()) {
                if (strcmp(user->Value(), "user") == 0) {
                    for (const TiXmlElement *field = user->FirstChildElement(); field; field = field->NextSiblingElement()) {
                        if (strcmp(field->Value(), "npHandle") == 0) {
                            OwnedIndexedMessage item(4);
                            char name[20];
                            if (FUN_0888cff0(field, name, &item))
                                FUN_0887b3d8(DAT_08bedc2c, name, item);
                        }
                    }
                }
            }
        }
    } else if (result->kind == 2 && result->code == 404) {
        return true;
    }
    return ok;
}
