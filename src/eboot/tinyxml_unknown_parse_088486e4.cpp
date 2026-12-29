/* LBPMATCH module=EBOOT.BIN start=0x088486e4 end=0x08848ae4 symbol=_ZN12TiXmlUnknown5ParseEPKcP16TiXmlParsingData13TiXmlEncoding lang=c++ cc=gcc404xs-Os rodata=0x08bd6488 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
/* TinyXML: TiXmlUnknown::Parse. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#define TIXML_OUTLINE_GET_DOCUMENT
#include "lbp/tinyxml.h"

const char *TiXmlUnknown::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding)
{
    TiXmlDocument *document = GetDocument();
    p = SkipWhiteSpace(p, encoding);

    if (data) {
        data->Stamp(p, encoding);
        location = data->Cursor();
    }
    if (!p || !*p || *p != '<') {
        if (document)
            document->SetError(TIXML_ERROR_PARSING_UNKNOWN, p, data, encoding);
        return 0;
    }
    ++p;
    value = "";

    while (p && *p && *p != '>') {
        value += *p;
        ++p;
    }

    if (!p) {
        if (document)
            document->SetError(TIXML_ERROR_PARSING_UNKNOWN, 0, 0, encoding);
    }
    if (*p == '>')
        return p + 1;
    return p;
}
