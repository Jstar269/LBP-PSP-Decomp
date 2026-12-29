/* LBPMATCH module=EBOOT.BIN start=0x0884f0c8 end=0x0884fb94 symbol=FUN_0884f0c8 lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08baf088 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#define TIXML_OUTLINE_NODE_CTOR
#define TIXML_OUTLINE_ELEMENT_CTOR
#define TIXML_INLINE_DOCUMENT_DTOR
#include "lbp/tinyxml.h"
#include "lbp/community_0884f0c8.h"
#include "lbp/request_handle.h"

inline TiXmlPrinter::~TiXmlPrinter() {}

struct Player_0884f0c8 {
    char name[148];
    int status;
    char pad_98[16];
};
struct Tag_0884f0c8 : PostedRef {
    char pad_08[28];
    const char *text;
};
struct Upload_0884f0c8 : PostedRef {
    char pad_08[12];
    void *digest;
};
struct Operation_0884f0c8 : PostedRef {
    int unk_08[2];
    int source;
    unsigned slot;
    char user[20];
    unsigned count, rating;
    bool favourite;
    Tag_0884f0c8 *tag;
    char pad_3c[8];
    RequestHandle rank;
    Upload_0884f0c8 *upload;
    Player_0884f0c8 *players;
    int playerCount;
    unsigned type;
    int kind;

    const char *section() const { switch (source) {
        case 0: return "/developer";
        case 1: return "/user";
        default: return 0;
        } }
    const char *action() const { return favourite ? "favourite" : "unfavourite"; }
};

struct ServiceView_0884f0c8 {
    char pad_00[608];
    Handlers_0884f0c8 callbacks;
};
struct Options_0884f0c8 {
    int method;
    const char *url;
    int query, mode;
    bool active;
    Handler_08854dbc handler;
};
struct Request_0884f0c8 {
    char storage[232];
};
extern "C" {
    const char *FUN_08887630();
    void FUN_08878ab8(void *, char *);
    TiXmlPrinter FUN_0884dbdc();
    void FUN_0884a68c(Request_0884f0c8 *, const RequestHandle &, const Options_0884f0c8 &);
    char *FUN_08ba0ea4(char *, const char *, unsigned);
}
extern "C" void FUN_088736d8(void *, unsigned, const char *);

extern "C" Request_0884f0c8 *FUN_0884f0c8(ServiceView_0884f0c8 *service, Operation_0884f0c8 *op)
{
    RequestHandle body;
    TiXmlDocument doc;
    doc.LinkEndChild(new TiXmlDeclaration("1.0", "UTF-8", &DAT_08bd6488));
    char hash[41], value[64], url[256], names[1024];
    int kind = op->kind;
    int method = 1, mode = 5;
    bool query = false;
    switch (kind) {
    case 1:
        FUN_08ba0868(url, sizeof(url), "%s/%s/slot%s/%u", FUN_08887624(), op->action(), op->section(), op->slot);
        break;
    case 2:
        FUN_08ba0868(url, sizeof(url), "%s/%s/user/%s", FUN_08887624(), op->action(), op->user);
        break;
    case 3: {
        FUN_08ba0868(url, sizeof(url), "%s/tag%s/%u", FUN_08887624(), op->section(), op->slot);
        FUN_08ba0868(value, sizeof(value), "t=%s", op->tag->text);
        PostedRef *stream = FUN_08a9e838(68);
        FUN_088736d8(stream, strlen(value), value);
        body = RequestHandle(stream);
        break;
    }
    case 4:
        FUN_08878ab8(op->upload->digest, hash);
        FUN_08ba0868(url, sizeof(url), "%s/upload/%s", FUN_08887624(), hash);
        assignMessage<PostedRef>(body.p, op->upload);
        method = 0;
        mode = 6;
        break;
    case 5:
        FUN_08ba0868(url, sizeof(url), "%s/rankData", FUN_08887630());
        body = RequestHandle(op->rank);
        break;
    case 6:
        FUN_08ba0868(url, sizeof(url), "%s/play%s/%u?count=%u", FUN_08887630(), op->section(), op->slot, op->count);
        break;
    case 7:
        FUN_08ba0868(url, sizeof(url), "%s/rate%s/%u?rating=%u", FUN_08887624(), op->section(), op->slot, op->rating);
        break;
    case 8:
        FUN_08ba0868(url, sizeof(url), "%s/s%s/%u?version=2", FUN_08887624(), op->section(), op->slot);
        query = true;
        break;
    case 9:
        FUN_08ba0868(url, sizeof(url), "%s/scoreboard%s/%u", FUN_08887624(), op->section(), op->slot);
        query = true;
        break;
    case 10: {
        FUN_08ba0868(url, sizeof(url), "%s/scoreboard/friends%s/%u", FUN_08887624(), op->section(), op->slot);
        TiXmlElement *record = new TiXmlElement("playRecord");
        TiXmlElement *ids = new TiXmlElement("playerIds");
        names[0] = 0;
        int used = 0;
        for (int i = 0; i < op->playerCount; ++i) {
            if (op->players[i].status == 3)
                continue;
            if (i > 0 && used < 1023)
                names[used++] = ',';
            const char *name = op->players[i].name;
            FUN_08ba0ea4(names + used, name, 1023 - used);
            used += strlen(name);
        }
        ids->LinkEndChild(new TiXmlText(names));
        record->LinkEndChild(ids);
        TiXmlElement *type = new TiXmlElement("type");
        FUN_08ba0868(value, sizeof(value), "%u", op->type + 1);
        type->LinkEndChild(new TiXmlText(value));
        record->LinkEndChild(type);
        doc.LinkEndChild(record);
        TiXmlPrinter printer = FUN_0884dbdc();
        doc.Accept(&printer);
        const char *text = printer.buffer.c_str();
        unsigned size = strlen(text);
        PostedRef *stream = FUN_08a9e838(68);
        FUN_088736d8(stream, size + 1, text);
        RequestHandle source(stream);
        body = RequestHandle(source);
        method = 2;
        break;
    }
    case 11:
        FUN_08ba0868(url, sizeof(url), "%s/user/%s", FUN_08887624(), op->user);
        query = true;
        break;
    case 12: {
        int used = 0;
        names[0] = 0;
        for (int i = 0; i < op->playerCount; ++i) {
            if (op->players[i].status == 3)
                continue;
            if (i > 0 && used - 3 < 1023) {
                FUN_08ba0ea4(names + used, "&u=", 1023 - used);
                used += 3;
                names[used] = 0;
            }
            const char *name = op->players[i].name;
            FUN_08ba0ea4(names + used, name, 1023 - used);
            used += strlen(name);
        }
        FUN_08ba0868(url, sizeof(url), "%s/users?u=%s", FUN_08887624(), names);
        query = true;
        break;
    }
    default: return 0;
    }
    Options_0884f0c8 options;
    options.method = method;
    options.url = url;
    options.query = query;
    options.mode = mode;
    options.active = true;
    options.handler = service->callbacks.handlers[kind];
    Request_0884f0c8 *request = new Request_0884f0c8;
    FUN_0884a68c(request, body, options);
    return request;
}

// Near miss. Only the switch address at +0x9c differs. The 48-byte table links with 52 extra bytes of read-only data.
// Tried printer lifetime, literal and placement variants. A shifted base fails SECTION_MISMATCH.
// near miss from lane ad1229-p13 (unreviewed)
