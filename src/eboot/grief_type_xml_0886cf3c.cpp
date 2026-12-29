/* LBPMATCH module=EBOOT.BIN start=0x0886cf3c end=0x0886d008 symbol=FUN_0886cf3c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m14, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_ELEMENT_CTOR
#include "lbp/tinyxml.h"

struct Report_0886cf3c {
    char unk_00[60];
    unsigned griefType;
};

extern "C" void FUN_0886cf3c(const Report_0886cf3c *self, TiXmlNode *parent)
{
    TiXmlElement *element = new TiXmlElement("griefTypeId");
    char text[64];
    snprintf(text, sizeof(text), "%u", self->griefType);
    element->LinkEndChild(new TiXmlText(text));
    parent->LinkEndChild(element);
}
