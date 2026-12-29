/* LBPMATCH module=EBOOT.BIN start=0x088479dc end=0x08847e3c symbol=_ZN12TiXmlElement9ReadValueEPKcP16TiXmlParsingData13TiXmlEncoding lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-x02, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
/* TinyXML: TiXmlElement::ReadValue. The text follows TinyXML's own tinyxmlparser.cpp. TinyXML is Copyright (c) 2000-2006 Lee Thomason, zlib licence. */
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_GET_DOCUMENT
#include "lbp/tinyxml.h"

const char *TiXmlElement::ReadValue(const char *p, TiXmlParsingData *data, TiXmlEncoding encoding)
{
    TiXmlDocument *document = GetDocument();

    const char *pWithWhiteSpace = p;
    p = SkipWhiteSpace(p, encoding);

    while (p && *p) {
        if (*p != '<') {
            TiXmlText *textNode = new TiXmlText();

            if (TiXmlBase::IsWhiteSpaceCondensed()) {
                p = textNode->Parse(p, data, encoding);
            } else {
                p = textNode->Parse(pWithWhiteSpace, data, encoding);
            }

            if (!textNode->Blank())
                LinkEndChild(textNode);
            else
                delete textNode;
        } else {
            if (StringEqual(p, "</", false, encoding)) {
                return p;
            } else {
                TiXmlNode *node = Identify(p, encoding);
                if (node) {
                    p = node->Parse(p, data, encoding);
                    LinkEndChild(node);
                } else {
                    return 0;
                }
            }
        }
        pWithWhiteSpace = p;
        p = SkipWhiteSpace(p, encoding);
    }

    if (!p) {
        if (document)
            document->SetError(TIXML_ERROR_READING_ELEMENT_VALUE, 0, 0, encoding);
    }
    return p;
}
