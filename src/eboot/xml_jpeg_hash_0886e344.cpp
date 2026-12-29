/* LBPMATCH module=EBOOT.BIN start=0x0886e344 end=0x0886e408 symbol=FUN_0886e344 lang=c++ cc=gcc404xs-Os rodata=0x08bb045c */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p35, Antigravity, Gemini 4 Helium); exact match verified; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_ELEMENT_CTOR
#include "lbp/tinyxml.h"

extern "C" void FUN_08878ab8(int id, char *out);

struct JpegInfo_0886e344 {
    char pad_00[0x14];
    int hash;
};

struct Owner_0886e344 {
    char pad_00[0x44];
    JpegInfo_0886e344 *jpeg;
};

extern "C" void FUN_0886e344(Owner_0886e344 *self, TiXmlElement *parent)
{
    char text[41];
    TiXmlElement *elem = new TiXmlElement("jpegHash");
    FUN_08878ab8(self->jpeg->hash, text);
    elem->LinkEndChild(new TiXmlText(text));
    parent->LinkEndChild(elem);
}
