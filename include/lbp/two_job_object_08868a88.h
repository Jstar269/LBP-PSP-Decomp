#ifndef LBP_TWO_JOB_OBJECT_08868A88_H
#define LBP_TWO_JOB_OBJECT_08868A88_H
/* A request owner with two jobs that hold an index each, an XML document and a started job. */
#include "lbp/request_tree_owners.h"
#include "lbp/tinyxml.h"

extern "C" void FUN_08867d08(RequestIndex *, RbNode *);

struct Index_08867d08 : RequestIndex {
    ~Index_08867d08() { FUN_08867d08(this, header.parent); }
};
struct Job_08868a94 : Mid_08849d04 {
    char data[204];
    Index_08867d08 index;
    virtual ~Job_08868a94() {}
};
struct Obj_08868a94 : Base_088794c4 {
    Job_08868a94 first;
    int state;
    Job_08868a94 second;
    TiXmlDocument document;
    TiXmlNode *list;
    char started;
    int unk_2ec;
    virtual bool s2();
    virtual ~Obj_08868a94() {
        delete list;
    }
};
#endif
