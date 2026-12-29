/* LBPMATCH module=EBOOT.BIN start=0x08860e74 end=0x08860f20 symbol=FUN_08860e74 lang=c++ cc=gcc404xs-Os rodata=0x08baf500 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_ELEMENT_CTOR
#include "lbp/tinyxml.h"

extern "C" void FUN_08878ab8(int id, char *out);

struct Resource_08860e74 {
    int id;
};

extern "C" TiXmlElement *FUN_08860e74(Resource_08860e74 *self)
{
    char text[41];
    TiXmlElement *elem = new TiXmlElement("resource");
    FUN_08878ab8(self->id, text);
    elem->LinkEndChild(new TiXmlText(text));
    return elem;
}
