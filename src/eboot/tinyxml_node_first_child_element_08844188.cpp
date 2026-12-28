/* LBPMATCH module=EBOOT.BIN start=0x08844188 end=0x08844248 symbol=_ZNK9TiXmlNode17FirstChildElementEPKc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlNode::FirstChildElement. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

const TiXmlElement *TiXmlNode::FirstChildElement(const char *_value) const
{
    const TiXmlNode *node;
    for (node = FirstChild(_value); node; node = node->NextSibling(_value)) {
        if (node->ToElement())
            return node->ToElement();
    }
    return 0;
}
