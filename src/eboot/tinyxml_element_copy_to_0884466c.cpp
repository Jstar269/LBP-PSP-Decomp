/* LBPMATCH module=EBOOT.BIN start=0x0884466c end=0x0884475c symbol=_ZNK12TiXmlElement6CopyToEPS_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlElement::CopyTo. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

void TiXmlElement::CopyTo(TiXmlElement *target) const
{
    TiXmlNode::CopyTo(target);

    const TiXmlAttribute *attribute = 0;
    for (attribute = attributeSet.First(); attribute; attribute = attribute->NextInline())
        target->SetAttribute(attribute->Name(), attribute->Value());

    const TiXmlNode *node = 0;
    for (node = firstChild; node; node = node->NextSibling())
        target->LinkEndChild(node->Clone());
}
