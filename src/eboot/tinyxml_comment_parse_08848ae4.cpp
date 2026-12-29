/* LBPMATCH module=EBOOT.BIN start=0x08848ae4 end=0x08848ee8 symbol=_ZN12TiXmlComment5ParseEPKcP16TiXmlParsingData13TiXmlEncoding lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
/* TinyXML: TiXmlComment::Parse. The text follows TinyXML's own tinyxmlparser.cpp. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#define TIXML_OUTLINE_GET_DOCUMENT
#include "lbp/tinyxml.h"

const char *TiXmlComment::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding)
{
    TiXmlDocument *document = GetDocument();
    value.Clear();

    p = SkipWhiteSpace(p, encoding);

    if (data) {
        data->Stamp(p, encoding);
        location = data->Cursor();
    }
    const char *startTag = "<!--";
    const char *endTag = "-->";

    if (!StringEqual(p, startTag, false, encoding)) {
        document->SetError(TIXML_ERROR_PARSING_COMMENT, p, data, encoding);
        return 0;
    }
    p += 4;

    value.Clear();

    while (p && *p && !StringEqual(p, endTag, false, encoding)) {
        value.append(p, 1);
        ++p;
    }
    if (p)
        p += 3;

    return p;
}
