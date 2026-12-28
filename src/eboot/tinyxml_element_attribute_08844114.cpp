/* LBPMATCH module=EBOOT.BIN start=0x08844114 end=0x08844188 symbol=_ZNK12TiXmlElement9AttributeEPKc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlElement::Attribute. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

const char *TiXmlElement::Attribute(const char *name) const
{
    const TiXmlAttribute *node = attributeSet.Find(name);
    if (node)
        return node->Value();
    return 0;
}
