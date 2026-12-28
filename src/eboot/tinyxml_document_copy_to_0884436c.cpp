/* LBPMATCH module=EBOOT.BIN start=0x0884436c end=0x08844448 symbol=_ZNK13TiXmlDocument6CopyToEPS_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlDocument::CopyTo. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

void TiXmlDocument::CopyTo(TiXmlDocument *target) const
{
    TiXmlNode::CopyTo(target);

    target->error = error;
    target->errorId = errorId;
    target->errorDesc = errorDesc;
    target->tabsize = tabsize;
    target->errorLocation = errorLocation;
    target->useMicrosoftBOM = useMicrosoftBOM;

    const TiXmlNode *node = 0;
    for (node = firstChild; node; node = node->NextSibling())
        target->LinkEndChild(node->Clone());
}
