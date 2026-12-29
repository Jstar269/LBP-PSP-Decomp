/* LBPMATCH module=EBOOT.BIN start=0x0888d6a0 end=0x0888d880 symbol=FUN_0888d6a0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
#include "lbp/tinyxml.h"

struct EntryId_0888d6a0 {
    int kind;
    unsigned id;
};

/* The 124-byte object that 0x0887ffec constructs. */
struct Entry_0888d6a0 {
    Entry_0888d6a0(const EntryId_0888d6a0 &id);

    char unk_00[12];
    char info[101];
    bool hot;
    bool is_new;
    char unk_73[9];
};

extern "C" {
    const TiXmlElement *FUN_0884364c(const TiXmlElement *element);
    const TiXmlElement *FUN_088436b0(const TiXmlElement *element);
    const char *FUN_08843570(const TiXmlElement *element);
    unsigned FUN_088884a4(const char *text);
    int FUN_08888428(char *text, const char *delimiters, char **out, int limit);
    bool FUN_0888c4e8(const TiXmlElement *element, Entry_0888d6a0 *entry);
    bool FUN_0888d254(const TiXmlElement *element, void *info);
    char *strcpy(char *to, const char *from);
}

extern "C" Entry_0888d6a0 *FUN_0888d6a0(const TiXmlElement *element, int kind)
{
    Entry_0888d6a0 *entry = 0;
    for (const TiXmlElement *child = FUN_0884364c(element); child; child = FUN_088436b0(child)) {
        const char *name = child->Value();
        if (strcmp(name, "id") == 0) {
            if (kind != 1)
                return 0;
            EntryId_0888d6a0 id;
            id.id = FUN_088884a4(FUN_08843570(child));
            id.kind = kind;
            entry = new Entry_0888d6a0(id);
            const char *reason = element->Attribute("reason");
            if (reason) {
                char words[strlen(reason) + 1];
                strcpy(words, reason);
                char *found[8];
                int count = FUN_08888428(words, ",", found, 8);
                for (int i = 0; i < count; ++i) {
                    if (strcmp(found[i], "hot") == 0)
                        entry->hot = true;
                    else if (strcmp(found[i], "new") == 0)
                        entry->is_new = true;
                }
            }
        } else if (strcmp(name, "averageRating") != 0) {
            if (!FUN_0888c4e8(child, entry))
                FUN_0888d254(child, entry->info);
        }
    }
    return entry;
}
