/* LBPMATCH module=EBOOT.BIN start=0x088453d0 end=0x08845538 symbol=_ZN12TiXmlElementD0Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlElement::~TiXmlElement (deleting). TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#define TIXML_INLINE_NODE_DTOR
#include "lbp/tinyxml.h"

TiXmlElement::~TiXmlElement()
{
    ClearThis();
}
