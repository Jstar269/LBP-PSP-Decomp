/* LBPMATCH module=EBOOT.BIN start=0x0888d04c end=0x0888d254 symbol=FUN_0888d04c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/indexed_message.h"
#include "lbp/map_tree.h"
#include "lbp/tinyxml.h"

struct OwnedMessage_0888d04c : IndexedMessage {
    OwnedMessage_0888d04c()
    {
        key = 0;
        message = 0;
        id = 0;
    }
    OwnedMessage_0888d04c(const OwnedMessage_0888d04c &other) { FUN_0884d5f4(this, &other); }
    ~OwnedMessage_0888d04c() { releaseMessage(message); }
};

struct Value_0888d04c {
    unsigned id;
    OwnedMessage_0888d04c content;

    Value_0888d04c(unsigned number, const OwnedMessage_0888d04c &from) : id(number), content(from) {}
};

extern "C" {
    const TiXmlElement *FUN_0884364c(const TiXmlElement *element);
    const TiXmlElement *FUN_088436b0(const TiXmlElement *element);
    const char *FUN_08843570(const TiXmlElement *element);
    unsigned FUN_088884a4(const char *text);
    MessageRef FUN_08855b64();
    void FUN_08878884(LockedRef *message, const char *text);
    TreeInsertion FUN_0888ccf4(RbTree *tree, const Value_0888d04c &value);
}

struct Map_0888d04c {
    RbTree tree;

    TreeInsertion insert(const Value_0888d04c &value)
    {
        TreeInsertion added = FUN_0888ccf4(&tree, value);
        return TreeInsertion(added.first, added.second);
    }
};

extern "C" bool FUN_0888d04c(const TiXmlElement *element, Map_0888d04c *map)
{
    for (const TiXmlElement *child = FUN_0884364c(element); child; child = FUN_088436b0(child)) {
        unsigned id = FUN_088884a4(child->Attribute("id"));
        MessageRef message = FUN_08855b64();
        const char *text = FUN_08843570(child);
        FUN_08878884(message.object, text);
        OwnedMessage_0888d04c content;
        assignMessage(content.message, message.object);
        map->insert(Value_0888d04c(id, content));
    }
    return true;
}
