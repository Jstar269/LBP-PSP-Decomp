/* LBPMATCH module=EBOOT.BIN start=0x0888c2e8 end=0x0888c4e8 symbol=FUN_0888c2e8 lits=pool lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/tinyxml.h"

extern "C" {
const char *FUN_08843570(const TiXmlElement *);   /* the text inside an element */
double FUN_08b9cb58(const char *);
void FUN_0888851c(float, float, float, unsigned *, unsigned *);
extern const char DAT_08baf31c[];
extern const char DAT_08bcc91c[];
}

/* Reads the two numbers that the children of an element hold and stores them as whole numbers. */
extern "C" void FUN_0888c2e8(const TiXmlElement *element, unsigned *first, unsigned *second, int nonZero)
{
    float x = 1.0f, y = 0.0f;
    bool hasX = false, hasY = false;
    for (const TiXmlElement *at = element->FirstChildElement(); at; at = at->NextSiblingElement()) {
        const char *name = at->Value();
        if (!strcmp(name, DAT_08baf31c)) {
            hasX = true;
            x = static_cast<float>(FUN_08b9cb58(FUN_08843570(at)));
        } else if (!strcmp(name, DAT_08bcc91c)) {
            hasY = true;
            y = static_cast<float>(FUN_08b9cb58(FUN_08843570(at)));
        }
    }
    if (hasX && hasY) {
        if (!nonZero || x != 0.0f || y != 0.0f) {
            *first = static_cast<unsigned>(x);
            *second = static_cast<unsigned>(y);
        }
    } else {
        FUN_0888851c(x, y, 0.0f, first, second);
    }
}
