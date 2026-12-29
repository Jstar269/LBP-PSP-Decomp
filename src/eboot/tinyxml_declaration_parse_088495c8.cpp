/* LBPMATCH module=EBOOT.BIN start=0x088495c8 end=0x08849c98 symbol=_ZN16TiXmlDeclaration5ParseEPKcP16TiXmlParsingData13TiXmlEncoding lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
/* TinyXML: TiXmlDeclaration::Parse. The text follows TinyXML's own tinyxmlparser.cpp. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#define TIXML_OUTLINE_GET_DOCUMENT
#define TIXML_INLINE_NODE_DTOR
#include "lbp/tinyxml.h"

const char *TiXmlDeclaration::Parse(const char *p, TiXmlParsingData *data, TiXmlEncoding _encoding)
{
    p = SkipWhiteSpace(p, _encoding);
    TiXmlDocument *document = GetDocument();
    if (!p || !*p || !StringEqual(p, "<?xml", true, _encoding)) {
        if (document)
            document->SetError(TIXML_ERROR_PARSING_DECLARATION, 0, 0, _encoding);
        return 0;
    }
    if (data) {
        data->Stamp(p, _encoding);
        location = data->Cursor();
    }
    p += 5;

    version.Clear();
    encoding.Clear();
    standalone.Clear();

    while (p && *p) {
        if (*p == '>') {
            ++p;
            return p;
        }

        p = SkipWhiteSpace(p, _encoding);
        if (StringEqual(p, "version", true, _encoding)) {
            TiXmlAttribute attrib;
            p = attrib.Parse(p, data, _encoding);
            version = attrib.Value();
        } else if (StringEqual(p, "encoding", true, _encoding)) {
            TiXmlAttribute attrib;
            p = attrib.Parse(p, data, _encoding);
            encoding = attrib.Value();
        } else if (StringEqual(p, "standalone", true, _encoding)) {
            TiXmlAttribute attrib;
            p = attrib.Parse(p, data, _encoding);
            standalone = attrib.Value();
        } else {
            while (p && *p && *p != '>' && !IsWhiteSpace(*p))
                ++p;
        }
    }
    return 0;
}
