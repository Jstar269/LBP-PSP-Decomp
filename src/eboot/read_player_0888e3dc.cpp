/* LBPMATCH module=EBOOT.BIN start=0x0888e3dc end=0x0888e97c symbol=FUN_0888e3dc lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra; revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: word view of the 20-byte name (union) for aligned copies. */
#include "lbp/player_xml_0888df08.h"
#include "lbp/dispatch_key.h"
#include "lbp/request_nodes.h"
#include "lbp/rd4d_intpair.h"

struct Player_0888e3dc {
    char pad_00[12];
    int x, y;
    ListLink slots, users;
    Rd4dIntPair play, create, share;
    unsigned entitled, used, hearts;
    unsigned short icon;
};
struct SlotNode_0888e3dc : ListLink { DispatchKey slot; };
struct UserId_0888e3dc {
    char text[20];
    UserId_0888e3dc(const PlayerName_0888df08 &name)
    {
        memcpy(text, name.words, sizeof(text));
    }
};
struct UserNode_0888e3dc : ListLink { UserId_0888e3dc name; };
extern "C" void FUN_0888cddc(const char *, Icon_0888df08 *);
extern "C" unsigned FUN_08889454(const void *, unsigned, unsigned);
extern "C" void FUN_0888c2e8(const TiXmlElement *, int *, int *, unsigned);
extern "C" int FUN_0888c6a8(const TiXmlElement *, Rd4dIntPair *);

extern "C" bool FUN_0888e3dc(const TiXmlNode *root, Player_0888e3dc *player)
{
    Icon_0888df08 icon;
    PlayerName_0888df08 name;
    unsigned entitled = -1, freeSlots = -1;
    name.reset();
    for (const TiXmlElement *child = FUN_0884364c(root); child; child = FUN_088436b0(child)) {
        const char *tag = child->Value();
        if (!strcmp(tag, "npHandle")) {
            readPlayerName(child, name, icon);
        } else if (!strcmp(tag, "icon")) {
            FUN_0888cddc(FUN_08843570(child), &icon);
        } else if (!strcmp(tag, "location")) {
            unsigned hash = FUN_08889454(name.text, sizeof(name.text), 0);
            FUN_0888c2e8(child, &player->x, &player->y, hash);
        } else if (!strcmp(tag, "photos")) {
            continue;
        } else if (!strcmp(tag, "favouriteSlots")) {
            for (const TiXmlElement *slot = FUN_0884364c(child); slot; slot = FUN_088436b0(slot)) {
                if (strcmp(slot->Value(), "slot"))
                    continue;
                const char *type = slot->Attribute("type");
                unsigned kind;
                if (type && !strcmp(type, "developer"))
                    kind = 0;
                else if (type && !strcmp(type, "user"))
                    kind = 1;
                else
                    kind = 6;
                for (const TiXmlElement *id = FUN_0884364c(slot); id; id = FUN_088436b0(id)) {
                    if (!strcmp(id->Value(), "id")) {
                        ListLink *slots = &player->slots;
                        DispatchKey key;
                        key.first = kind;
                        key.second = FUN_088884a4(FUN_08843570(id));
                        SlotNode_0888e3dc *node = allocateRequestNode<SlotNode_0888e3dc>();
                        new (&node->slot) DispatchKey(key);
                        FUN_08b88fac(node, slots);
                        break;
                    }
                }
            }
        } else if (!strcmp(tag, "favouriteUsers")) {
            for (const TiXmlElement *user = FUN_0884364c(child); user; user = FUN_088436b0(user)) {
                if (strcmp(user->Value(), "user"))
                    continue;
                for (const TiXmlElement *id = FUN_0884364c(user); id; id = FUN_088436b0(id)) {
                    PlayerName_0888df08 other;
                    if (!strcmp(id->Value(), "npHandle") && readPlayerName(id, other, icon)) {
                        ListLink *users = &player->users;
                        UserNode_0888e3dc *node = allocateRequestNode<UserNode_0888e3dc>();
                        new (&node->name) UserId_0888e3dc(other);
                        FUN_08b88fac(node, users);
                    }
                }
            }
        } else if (!strcmp(tag, "entitledSlots")) {
            entitled = FUN_088884a4(FUN_08843570(child));
        } else if (!strcmp(tag, "freeSlots")) {
            freeSlots = FUN_088884a4(FUN_08843570(child));
        } else if (!strcmp(tag, "playSkill")) {
            FUN_0888c6a8(child, &player->play);
        } else if (!strcmp(tag, "createSkill")) {
            FUN_0888c6a8(child, &player->create);
        } else if (!strcmp(tag, "shareSkill")) {
            FUN_0888c6a8(child, &player->share);
        } else if (!strcmp(tag, "heartCount")) {
            player->hearts = FUN_088884a4(FUN_08843570(child));
        }
    }
    if (icon.id)
        player->icon = icon.id;
    if (entitled != ~0u && freeSlots != ~0u) {
        player->entitled = entitled;
        if (entitled > freeSlots)
            player->used = entitled - freeSlots;
        else
            player->used = 0;
    }
    return true;
}
