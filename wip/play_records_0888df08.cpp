/* LBPMATCH module=EBOOT.BIN start=0x0888df08 end=0x0888e3dc symbol=FUN_0888df08 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/player_xml_0888df08.h"
#include "lbp/request_nodes.h"

struct TextRef_0888df08 {
    PostedRef *ptr;
    TextRef_0888df08() {}
    TextRef_0888df08(const TextRef_0888df08 &other) : ptr(other.ptr) { retainMessage(ptr); }
    ~TextRef_0888df08() { releaseMessage(ptr); }
};

struct PlayRecord_0888df08 {
    PlayerName_0888df08 player;
    TextRef_0888df08 name;
    int unk_18;
    int score;
    unsigned short icon;
};
struct RecordNode_0888df08 : ListLink {
    PlayRecord_0888df08 data;
};
struct Scores_0888df08 {
    char tree[24];
    unsigned count;
};
extern "C" void FUN_0888fb8c(PlayRecord_0888df08 *);
extern "C" unsigned short *FUN_08895698(unsigned short *, const char *, int);
extern "C" ListLink *FUN_0888dd4c(Scores_0888df08 *, const int *);

static inline void addScore(Scores_0888df08 *scores, int rank, PlayRecord_0888df08 record)
{
    ListLink *list = FUN_0888dd4c(scores, &rank);
    RecordNode_0888df08 *node = allocateRequestNode<RecordNode_0888df08>();
    new (&node->data) PlayRecord_0888df08(record);
    FUN_08b88fac(node, list);
    ++scores->count;
}

extern "C" unsigned FUN_0888df08(const TiXmlNode *root, int rank, Scores_0888df08 *scores, unsigned limit)
{
    const TiXmlElement *first = FUN_0884364c(root);
    unsigned count = 0;
    for (const TiXmlElement *record = first; record; record = FUN_088436b0(record)) {
        if (strcmp(record->Value(), "playRecord"))
            continue;
        Icon_0888df08 icon;
        PlayRecord_0888df08 entry;
        FUN_0888fb8c(&entry);
        entry.score = -1;
        entry.player.reset();
        for (const TiXmlElement *child = FUN_0884364c(record); child; child = FUN_088436b0(child)) {
            const char *tag = child->Value();
            if (!strcmp(tag, "mainPlayer")) {
                unsigned short name[64];
                readPlayerName(child, entry.player, icon);
                FUN_08895698(name, entry.player.text, 64);
                PostedRef *text = FUN_08a9e838(16);
                FUN_08877034(text, name);
                FUN_08859c80(&entry.name, RequestHandle(text));
            } else if (!strcmp(tag, "playerIds")) {
                continue;
            } else if (!strcmp(tag, "score")) {
                unsigned long long score = FUN_088884a4(FUN_08843570(child));
                entry.score = score > 0x7fffffff ? 0x7fffffff : (int)score;
            } else if (!strcmp(tag, "rank")) {
                rank = FUN_088884a4(FUN_08843570(child));
            }
        }
        int current = rank++;
        bool invalid = !strcmp(entry.player.text, FUN_08882764()) || entry.score == -1;
        if (!invalid) {
            if (icon.id)
                entry.icon = icon.id;
            addScore(scores, current, entry);
            if (++count == limit)
                break;
        }
    }
    return count;
}

// First-child call scheduling and the loop test register differ. Tried loop initializers, rank
// signedness, counter lifetime and alternate exit forms.
// near miss from lane ad1229-p12 (unreviewed)
