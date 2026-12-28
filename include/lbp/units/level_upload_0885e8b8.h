#ifndef LBP_UNITS_LEVEL_UPLOAD_0885E8B8_H
#define LBP_UNITS_LEVEL_UPLOAD_0885E8B8_H

/* Part of the original source file whose code starts at 0x0885e8b8 (tu-030 of data/translation-units.json): the request that
   uploads a level's resources. The compiler decides over the whole file which small functions it copies into their callers:
   alone, the destructor of the request keeps the one of its text as a call. The other functions of the file still have sources of
   their own. */

#include "lbp/request_tree_owners.h"
#include "lbp/resource_map.h"

/* A value to send with its kind; the field keeps the value alive. */
struct OwnedField {
    unsigned kind;
    LockedRef *value;
    unsigned unk_08;
    ~OwnedField() { releaseMessage(value); }
};

struct ResourceIndex : RequestIndex {
    ~ResourceIndex() { FUN_0885e00c(this, header.parent); }
};

template<class Job> struct UploadQueue : Base_088794c4 {
    int state;
    Job request;
    char unk_d0[204];
    RequestHandle source;
    OwnedField first, second;
    unsigned unk_1b8[16][2];
    unsigned unk_238[2];
    TiXmlDocument text;
    PendingRequests pending;
    ResourceIndex resources;
    RequestHandle filter;   /* "pre-filterer" */
    RequestHandle upload;   /* "level resource upload" */
    RequestHandle unk_2b0;
    unsigned unk_2b4[3];
    OwnedField result;
    unsigned char flag;
    virtual ~UploadQueue() {}
};

/* The insertion of a key into the resource map, as std::_Rb_tree of GCC 4.0's library writes it: a node and whether it is new. */
struct ResourceInsertion {
    ResourceIterator first;
    bool second;
    ResourceInsertion(ResourceIterator at, bool inserted) : first(at), second(inserted) {}
};
inline bool precedes(const unsigned &a, const unsigned &b) { return a < b; }

/* 0x0885e8b8 */
extern "C" void FUN_0885e8b8(void *self, const char *url, void *source)
{
    FUN_0885d244(self, url);
    FUN_0885cc04(self, RequestHandle(requestSource(source)), RequestHandle(requestBuffer(1024, 1)));
}

/* 0x0885f8b4 */
extern "C" ResourceInsertion FUN_0885f8b4(RequestIndex *map, const ResourcePair &value)
{
    RbNode *x = map->header.parent;
    ResourceIterator y = &map->header;
    bool before = true;
    while (x != 0) {
        y = x;
        before = precedes(value.first, y.key());
        x = before ? x->left : x->right;
    }
    ResourceIterator j = y;
    if (before) {
        if (j.node == map->header.left)
            return ResourceInsertion(FUN_0885f7d0(map, x, y.node, value), true);
        else
            --j;
    }
    if (precedes(j.key(), value.first))
        return ResourceInsertion(FUN_0885f7d0(map, x, y.node, value), true);
    return ResourceInsertion(j, false);
}

/* 0x0885f99c */
extern "C" ResourceIterator FUN_0885f99c(RequestIndex *map, ResourceIterator position, const ResourcePair &value)
{
    if (position.node == &map->header) {
        if (map->count > 0 && precedes(ResourceIterator(map->header.right).key(), value.first))
            return FUN_0885f7d0(map, 0, map->header.right, value);
        else
            return FUN_0885f8b4(map, value).first;
    } else if (precedes(value.first, position.key())) {
        ResourceIterator before = position;
        if (position.node == map->header.left)
            return FUN_0885f7d0(map, map->header.left, map->header.left, value);
        else if (precedes((--before).key(), value.first)) {
            if (before.node->right == 0)
                return FUN_0885f7d0(map, 0, before.node, value);
            else
                return FUN_0885f7d0(map, position.node, position.node, value);
        } else
            return FUN_0885f8b4(map, value).first;
    } else if (precedes(position.key(), value.first)) {
        ResourceIterator after = position;
        if (position.node == map->header.right)
            return FUN_0885f7d0(map, 0, map->header.right, value);
        else if (precedes(value.first, (++after).key())) {
            if (position.node->right == 0)
                return FUN_0885f7d0(map, 0, position.node, value);
            else
                return FUN_0885f7d0(map, after.node, after.node, value);
        } else
            return FUN_0885f8b4(map, value).first;
    } else
        return position;
}

/* 0x0886082c */
/* 0x08860b4c */
template struct UploadQueue<Mid_08849d04>;

#endif
