/* LBPMATCH module=EBOOT.BIN start=0x088457bc end=0x088458b0 symbol=_ZN16TiXmlDeclarationC2EPKcS1_S1_ lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlDeclaration::TiXmlDeclaration. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

TiXmlDeclaration::TiXmlDeclaration(const char *_version, const char *_encoding, const char *_standalone)
    : TiXmlNode(TiXmlNode::DECLARATION)
{
    version = _version;
    encoding = _encoding;
    standalone = _standalone;
}
