/* LBPMATCH module=EBOOT.BIN start=0x088450d8 end=0x088451b8 symbol=_ZNK12TiXmlElement5CloneEv lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlElement::Clone. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

TiXmlNode *TiXmlElement::Clone() const
{
    TiXmlElement *clone = new TiXmlElement(Value());
    if (!clone)
        return 0;

    CopyTo(clone);
    return clone;
}
