/* LBPMATCH module=EBOOT.BIN start=0x08844448 end=0x08844500 symbol=_ZN14TiXmlAttributeC2EPKcS1_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlAttribute::TiXmlAttribute. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

TiXmlAttribute::TiXmlAttribute(const char *_name, const char *_value)
{
    name = _name;
    value = _value;
    document = 0;
    prev = next = 0;
}
