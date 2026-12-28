/* LBPMATCH module=EBOOT.BIN start=0x08845538 end=0x088455d4 symbol=_ZN13TiXmlDocumentC2Ev lang=c++ cc=gcc404xs-Os rodata=0x08bd6488 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlDocument::TiXmlDocument. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

TiXmlDocument::TiXmlDocument() : TiXmlNode(TiXmlNode::DOCUMENT)
{
    tabsize = 4;
    useMicrosoftBOM = false;
    ClearError();
}
