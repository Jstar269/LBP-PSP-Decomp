/* LBPMATCH module=EBOOT.BIN start=0x088655c0 end=0x088656f4 symbol=FUN_088655c0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_NODE_CLEAR
#define TIXML_OUTLINE_ELEMENT_CTOR
#include "lbp/tinyxml.h"

struct ResourceId;
struct Resource_088655c0 {
    char unk_00[20];
    ResourceId *id;
};
struct Request_088655c0 {
    char unk_00[632];
    Resource_088655c0 *resource;
    TiXmlDocument document;
};
extern "C" void FUN_08878ab8(ResourceId *, char *);

/* Fills the request's document with the list of the one resource it asks for. */
extern "C" void FUN_088655c0(Request_088655c0 *self)
{
    self->document.Clear();
    self->document.LinkEndChild(new TiXmlDeclaration("1.0", "UTF-8", &DAT_08bd6488));
    TiXmlElement *resources = new TiXmlElement("resources");
    TiXmlElement *resource = new TiXmlElement("resource");
    char text[41];
    FUN_08878ab8(self->resource->id, text);
    resource->LinkEndChild(new TiXmlText(text));
    resources->LinkEndChild(resource);
    self->document.LinkEndChild(resources);
}
