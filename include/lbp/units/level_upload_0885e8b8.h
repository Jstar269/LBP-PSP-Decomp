#ifndef LBP_UNITS_LEVEL_UPLOAD_0885E8B8_H
#define LBP_UNITS_LEVEL_UPLOAD_0885E8B8_H

/* Part of the original source file whose code starts at 0x0885e8b8 (tu-030 of data/translation-units.json): the request that
   uploads a level's resources. The compiler decides over the whole file which small functions it copies into their callers:
   alone, the destructor of the request keeps the one of its text as a call. The other functions of the file still have sources of
   their own. */

#include "lbp/request_nodes.h"
#include "lbp/upload_queue.h"

typedef UploadQueue<Mid_08849d04> LevelUpload;

struct OptionalId_0885eacc {
    int present;
    unsigned id;
    OptionalId_0885eacc(unsigned number) : present(1), id(number) {}
};
/* The object behind the handle at +688 of the upload. */
struct UploadLevel_0885eacc : PostedRef {
    char unk_08[108];
    OptionalId_0885eacc slot;
};
struct ResourceEntry_0885eacc : RbNode {
    IndexedMessage key;
    RequestHandle request;
};
extern "C" const char *FUN_08843570(const TiXmlElement *);      /* the text in an element */
extern "C" unsigned FUN_08b9cb60(const char *);
extern "C" void FUN_0888cddc(const char *, IndexedMessage *);
extern "C" OwnedMessage FUN_08855b64();
extern "C" void FUN_0888c1b4(const char *, OwnedMessage *);
extern "C" ResourceEntry_0885eacc *FUN_0885e274(RequestIndex *, const IndexedMessage &);   /* std::map::find */

inline ListLink *pending_0885eacc(LevelUpload *self) { return reinterpret_cast<ListLink *>(&self->pending); }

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

/* 0x0885eacc */
extern "C" void FUN_0885eacc(LevelUpload *self, const char *text, bool add_resources)
{
    TiXmlDocument document;
    document.Parse(text, 0, TIXML_ENCODING_UNKNOWN);
    const TiXmlElement *slot = document.FirstChildElement("slot");
    ListLink *pending = pending_0885eacc(self);
    for (ListLink *node = pending->next; node != pending; ) {
        ListLink *next = node->next;
        releaseMessage(static_cast<RequestNode *>(node)->item.p);
        freeTreeNode(node, sizeof(RequestNode));
        node = next;
    }
    pending->next = pending;
    pending->prev = pending;
    for (const TiXmlElement *field = slot->FirstChildElement(); field; field = field->NextSiblingElement()) {
        const char *name = field->Value();
        if (strcmp(name, "id") == 0) {
            unsigned id = FUN_08b9cb60(FUN_08843570(field));
            static_cast<UploadLevel_0885eacc *>(self->unk_2b0.p)->slot = OptionalId_0885eacc(id);
        } else if (strcmp(name, "rootLevel") == 0) {
            OwnedIndexedMessage root(1);
            FUN_0888cddc(FUN_08843570(field), &root);
        } else if (strcmp(name, "resource") == 0) {
            OwnedMessage digest = FUN_08855b64();
            FUN_0888c1b4(FUN_08843570(field), &digest);
            if (add_resources) {
                OwnedIndexedMessage key(0);
                assignMessage(key.message, digest.item);
                ResourceEntry_0885eacc *entry = FUN_0885e274(&self->resources, key);
                RequestNode *node = allocateRequestNode<RequestNode>();
                new (&node->item) RequestHandle(entry->request);
                FUN_08b88fac(node, pending);
            }
        }
    }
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
