/* LBPMATCH module=EBOOT.BIN start=0x08844dbc end=0x08844f48 symbol=_ZN12TiXmlPrinter5VisitERK9TiXmlText lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x01, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
/* TinyXML: TiXmlPrinter::Visit. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#include "lbp/tinyxml.h"

bool TiXmlPrinter::Visit(const TiXmlText &text)
{
    if (text.CDATA()) {
        DoIndent();
        buffer += "<![CDATA[";
        buffer += text.Value();
        buffer += "]]>";
        DoLineBreak();
    } else if (simpleTextPrint) {
        TiXmlString str;
        TiXmlBase::EncodeString(text.value, &str);
        buffer += str;
    } else {
        DoIndent();
        TiXmlString str;
        TiXmlBase::EncodeString(text.value, &str);
        buffer += str;
        DoLineBreak();
    }
    return true;
}
