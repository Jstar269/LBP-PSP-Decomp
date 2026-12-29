#ifndef LBP_CHECKED_MAP_OBJECT_088673B4_H
#define LBP_CHECKED_MAP_OBJECT_088673B4_H
/* A request owner with an XML document, a started job, a query with a document of its own and an index of lists. */
#include "lbp/request_tree_owners.h"
#include "lbp/tinyxml.h"

/* What the server answered. */
struct Outcome_088673c0 {
    int kind, code;
    bool missing() const { return kind == 2 && code == 404; }
};
struct Job_088673c0 : Mid_08849d04 {
    int state;
    char unk_08[12];
    Outcome_088673c0 outcome;
    char unk_1c[180];
    TiXmlDocument document;
    Job_088673c0();
    virtual ~Job_088673c0() {}
};
/* An index with one more word behind it. */
struct Counts_088673c0 : QueryIndex {
    int unk_18;
    Counts_088673c0();
};
/* The board an entry belongs to. */
struct BoardKey_088673c0 {
    int type;
    unsigned id;
};
struct Obj_088673c0 : Base_088794c4 {
    TiXmlDocument document;
    TiXmlNode *playerIds;
    BoardKey_088673c0 board;
    int unk_11c;
    bool ownHost;
    unsigned score;
    int count;
    Job_088673c0 query;
    char done;
    Counts_088673c0 index;
    Obj_088673c0(void *, const char *, const BoardKey_088673c0 &, unsigned, int);
    virtual bool s2();
    virtual ~Obj_088673c0() {
        delete playerIds;
    }
};
#endif
