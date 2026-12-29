/* LBPMATCH module=EBOOT.BIN start=0x0888eb38 end=0x0888f2c8 symbol=FUN_0888eb38 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: the span constructor assigns its style in the body, which keeps the order of the two stores. */
#include "lbp/player_xml_0888df08.h"
#include "lbp/owning_list.h"

struct Span_0888eb38 {
    unsigned style;
    RequestHandle text;
    Span_0888eb38(unsigned flags = 0) { style = flags; }
};
struct Item_0888eb38 {
    int width;
    RequestHandle title;
    StdList<Span_0888eb38, SystemHeapNodes> content;
    int id, type;
    PlayerName_0888df08 name;

    Item_0888eb38();
};
extern "C" void FUN_0888bfe0(Item_0888eb38 *);
extern "C" void FUN_08889048(unsigned short *, const char *, int, int *);
extern "C" void FUN_0888e97c(ListLink *, ListLink *, const Span_0888eb38 &);
extern "C" unsigned FUN_0888b8d4(const TiXmlElement *);
extern "C" void FUN_0888ea34(ListLink *, const Item_0888eb38 &);

extern "C" bool FUN_0888eb38(const TiXmlElement *frame, ListLink *items, unsigned *width)
{
    if (!strcmp(frame->Value(), "frame")) {
        const char *size = frame->Attribute("width");
        if (size)
            *width = FUN_088884a4(size);
        Item_0888eb38 item;
        for (const TiXmlElement *child = FUN_0884364c(frame); child; child = FUN_088436b0(child)) {
            const char *tag = child->Value();
            if (!strcmp(tag, "title")) {
                const char *text = FUN_08843570(child);
                int count = strlen(text) + 1;
                unsigned short wide[count];
                int converted;
                FUN_08889048(wide, text, count, &converted);
                assignWideText(item.title, wide);
            } else if (!strcmp(tag, "item")) {
                size = child->Attribute("width");
                if (size)
                    item.width = FUN_088884a4(size);
                for (const TiXmlElement *part = FUN_0884364c(child); part; part = FUN_088436b0(part)) {
                    const char *name = part->Value();
                    if (!strcmp(name, "slot")) {
                        const char *type = part->Attribute("type");
                        if (type) {
                            if (!strcmp(type, "developer"))
                                item.type = 1;
                            else
                                item.type = 2;
                        }
                        for (const TiXmlElement *id = FUN_0884364c(part); id; id = FUN_088436b0(id))
                            if (!strcmp(id->Value(), "id"))
                                item.id = FUN_088884a4(FUN_08843570(id));
                    } else if (!strcmp(name, "npHandle")) {
                        Icon_0888df08 icon;
                        readPlayerName(part, item.name, icon);
                    } else if (!strcmp(name, "background")) {
                        continue;
                    } else if (!strcmp(name, "content")) {
                        const char *text = FUN_08843570(part);
                        if (text) {
                            int count = strlen(text) + 1;
                            unsigned short wide[count];
                            int converted;
                            FUN_08889048(wide, text, count, &converted);
                            Span_0888eb38 span;
                            assignWideText(span.text, wide);
                            FUN_0888e97c(&item.content.impl.head, &item.content.impl.head, span);
                        } else {
                            const TiXmlElement *pending[20];
                            unsigned styles[20];
                            pending[0] = FUN_0884364c(part);
                            styles[0] = 0;
                            int depth = 1;
                            while (depth) {
                                --depth;
                                unsigned style = styles[depth];
                                const TiXmlElement *node = pending[depth];
                                while (node) {
                                    const char *value = FUN_08843570(node);
                                    if (value) {
                                        int count = strlen(value) + 1;
                                        unsigned short wide[count];
                                        int converted;
                                        FUN_08889048(wide, value, count, &converted);
                                        Span_0888eb38 span;
                                        span.style = style | FUN_0888b8d4(node);
                                        assignWideText(span.text, wide);
                                        FUN_0888e97c(&item.content.impl.head, &item.content.impl.head, span);
                                        node = FUN_088436b0(node);
                                    } else if (!FUN_0884364c(node)) {
                                        unsigned flag = FUN_0888b8d4(node);
                                        if (flag == 4) {
                                            Span_0888eb38 span(flag);
                                            FUN_0888e97c(&item.content.impl.head, &item.content.impl.head, span);
                                        }
                                        node = FUN_088436b0(node);
                                    } else if (depth < 20) {
                                        styles[depth] = style;
                                        pending[depth] = FUN_088436b0(node);
                                        style |= FUN_0888b8d4(node);
                                        node = FUN_0884364c(node);
                                        ++depth;
                                    }
                                }
                            }
                        }
                    }
                }
                FUN_0888ea34(items, item);
                FUN_0888bfe0(&item);
            }
        }
    }
    return true;
}
