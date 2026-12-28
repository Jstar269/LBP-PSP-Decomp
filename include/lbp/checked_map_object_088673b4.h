#ifndef LBP_CHECKED_MAP_OBJECT_088673B4_H
#define LBP_CHECKED_MAP_OBJECT_088673B4_H
/* A request owner with an XML document, a started job, a query with a document of its own and an index of lists. */
#include "lbp/request_tree_owners.h"
#include "lbp/tinyxml.h"

struct Job_088673c0 : Mid_08849d04 {
    char data[204];
    TiXmlDocument document;
    PostedRef *job;
    virtual ~Job_088673c0() {}
};
struct Obj_088673c0 : Base_088794c4 {
    TiXmlDocument document;
    PostedRef *job;
    char unk_114[24];
    Job_088673c0 query;
    QueryIndex index;
    virtual bool s2();
    virtual ~Obj_088673c0() {
        if (job) job->destroy();
    }
};
#endif
