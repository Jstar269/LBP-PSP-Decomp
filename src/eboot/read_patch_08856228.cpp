/* LBPMATCH module=EBOOT.BIN start=0x08856228 end=0x08856358 symbol=FUN_08856228 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6 and Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/rd3b_list.h"
#include "lbp/request_handle.h"
#include "lbp/tinyxml.h"

struct Reader_08856228 {
    char data[208];
    ListLink entries;
};
extern "C" void FUN_088917a0(Reader_08856228 *);
extern "C" RequestHandle FUN_0885cacc(Reader_08856228 *);
extern "C" const char *FUN_08875f58(PostedRef *, unsigned *);
extern "C" void FUN_088561ec(ListLink *);
extern "C" void FUN_0888d04c(const TiXmlElement *, ListLink *);

extern "C" void FUN_08856228(Reader_08856228 *reader)
{
    FUN_088917a0(reader);
    unsigned size = 0;
    const char *data = FUN_08875f58(FUN_0885cacc(reader).p, &size);
    if (data) {
        TiXmlDocument document;
        document.Parse(data, 0, TIXML_ENCODING_UTF8);
        const TiXmlElement *patch = document.FirstChildElement("patch");
        if (patch) {
            FUN_088561ec(&reader->entries);
            FUN_0888d04c(patch, &reader->entries);
        }
    }
}
