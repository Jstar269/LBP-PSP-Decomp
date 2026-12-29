/* LBPMATCH module=EBOOT.BIN start=0x0883cdb0 end=0x0883d5c4 symbol=FUN_0883cdb0 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/game_list_0883b5e8.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/text_concat.h"

struct Output_0883cdb0 {
    int unk_00;
    char *position;
    char pad_08[12];
    unsigned written;
    char pad_18[24];
    void *mode;
};
struct Writer_0883cdb0 {
    Output_0883cdb0 *out;
    int unk_04;
    void *context;
};
struct Object_0883cdb0;
typedef GameList_0883b5e8<Object_0883cdb0 *> Objects_0883cdb0;
struct Object_0883cdb0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void write(Writer_0883cdb0 *);
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual bool grouped();
    unsigned id;
    char pad_08[47];
    bool enabled;
    char pad_38[12];
    int kind;
    char pad_48[72];
    int parentId, unk_94, sourceId;
    Objects_0883cdb0 members;
    char pad_a4[468];
    int resourceId;
    char pad_27c[120];
    int targetId;
};
struct ObjectNode_0883cdb0 : RbNode {
    unsigned key;
    Object_0883cdb0 *object;
};
struct Group_0883cdb0 : RbNode {
    Object_0883cdb0 *object;
    Objects_0883cdb0 links;
};
struct CatalogItem_0883cdb0 {
    char pad_00[28];
    int kind;
};
struct ItemNode_0883cdb0 : RbNode {
    int id;
    CatalogItem_0883cdb0 *item;
};
struct Catalog_0883cdb0 {
    char pad_00[3140];
    RbTree items;
};
struct Scene_0883cdb0 {
    char pad_00[240];
    RbTree *objects;
};
extern unsigned DAT_08bec4ac;
extern char DAT_08badf98[];
extern "C" {
    void FUN_08954ca4(Output_0883cdb0 *, unsigned);
    void FUN_08954e28(Output_0883cdb0 *, unsigned);
    bool FUN_08954cc4(void *);
    void FUN_0895541c(Writer_0883cdb0 *);
    void FUN_08955588(Output_0883cdb0 *, const char *, unsigned, void *);
    void FUN_089eea44(Writer_0883cdb0 *);
    RbNode *FUN_08b89838(RbNode *);
    RbNode *FUN_08b898a0(RbNode *);
    Catalog_0883cdb0 *FUN_08a50fbc();
    void FUN_0883ccc0(Scene_0883cdb0 *, Writer_0883cdb0 *, CatalogItem_0883cdb0 *, int);
    void FUN_0883cc1c(Scene_0883cdb0 *, Writer_0883cdb0 *, CatalogItem_0883cdb0 *, int);
    void FUN_0883c95c(Scene_0883cdb0 *, Writer_0883cdb0 *, CatalogItem_0883cdb0 *, int);
    RbNode *FUN_0880cc8c(RbTree *, const int &);
    int &FUN_0880e8d8(RbTree *, const int &);
    Object_0883cdb0 *FUN_08a52bb8(Catalog_0883cdb0 *, const int &);
    CatalogItem_0883cdb0 *FUN_08a51e74(Catalog_0883cdb0 *, int);
    int FUN_08a827b0(Object_0883cdb0 *, int);
    void FUN_0881002c(RbTree *, RbNode *);
    void FUN_0883b5e8(RbTree *, RbNode *);
    void FUN_0883bc10(Scene_0883cdb0 *, Object_0883cdb0 *, RbTree *, Objects_0883cdb0 *);
    Text FUN_08a9c268(unsigned, int);
    void FUN_08a9c5b0(Text *, const Text &);
    Objects_0883cdb0 FUN_08a74afc(Object_0883cdb0 *, bool);
    void FUN_0880fa30(Objects_0883cdb0 *, const Objects_0883cdb0 &);
    void FUN_08a74f0c(Object_0883cdb0 *, Object_0883cdb0 *);
}
struct Tree_0883cdb0 : RbTree {
    Tree_0883cdb0() {
        __builtin_memset(&header, 0, sizeof(header));
        count = 0;
        header.parent = 0;
        header.color = 0;
        header.left = header.right = &header;
    }
};
struct Seen_0883cdb0 : Tree_0883cdb0 {
    bool missing(const int &id) { return id != -1 && FUN_0880cc8c(this, id) == &header; }
    ~Seen_0883cdb0() {
        for (RbNode *node = header.parent; node; ) {
            FUN_0881002c(this, node->right);
            RbNode *left = node->left;
            FUN_08adbc24(DAT_08be84a0, node, 24);
            node = left;
        }
    }
};
struct Groups_0883cdb0 : Tree_0883cdb0 {
    ~Groups_0883cdb0() {
        for (RbNode *node = header.parent; node; ) {
            FUN_0883b5e8(this, node->right);
            RbNode *left = node->left;
            static_cast<Group_0883cdb0 *>(node)->~Group_0883cdb0();
            FUN_08adbc24(DAT_08be84a0, node, sizeof(Group_0883cdb0));
            node = left;
        }
    }
};
static inline void writeWord(Output_0883cdb0 *out, unsigned value)
{
    if (!FUN_08954cc4(out->mode))
        __builtin_memcpy(out->position, &value, sizeof(value));
    out->position += sizeof(value);
    out->written += sizeof(value);
}
static inline Text nameOf(Object_0883cdb0 *object)
{
    TextView prefix(DAT_08badf98);
    Text number = FUN_08a9c268(object->id, 8);
    return Text(prefix + number);
}

extern "C" void FUN_0883cdb0(Scene_0883cdb0 *scene, Writer_0883cdb0 *writer, bool selected)
{
    if (selected)
        FUN_08954ca4(writer->out, 0x4f474e49);
    else
        FUN_08954ca4(writer->out, 0x4d474e49);
    FUN_08954e28(writer->out, 4);
    writeWord(writer->out, DAT_08bec4ac);
    FUN_0895541c(writer);
    if (!selected) {
        RbTree &all = FUN_08a50fbc()->items;
        for (RbNode *p = all.header.left; p != &all.header; p = FUN_08b89838(p)) {
            ItemNode_0883cdb0 *node = static_cast<ItemNode_0883cdb0 *>(p);
            CatalogItem_0883cdb0 *item = node->item;
            if (item->kind == 35)
                FUN_0883ccc0(scene, writer, item, node->id);
            else if (item->kind == 13)
                FUN_0883cc1c(scene, writer, item, node->id);
            else if (item->kind == 40 || item->kind == 43)
                FUN_0883c95c(scene, writer, item, node->id);
        }
    } else {
        Seen_0883cdb0 seen;
        Catalog_0883cdb0 *catalog = FUN_08a50fbc();
        for (RbNode *p = scene->objects->header.left; p != &scene->objects->header; p = FUN_08b898a0(p)) {
            Object_0883cdb0 *obj = static_cast<ObjectNode_0883cdb0 *>(p)->object;
            if (obj->kind == 35) {
                int id = obj->sourceId;
                if (seen.missing(id)) {
                    Object_0883cdb0 *parent = obj->parentId == -1 ? 0 : FUN_08a52bb8(catalog, obj->parentId);
                    if (!parent || parent->kind != 35) {
                        FUN_0883ccc0(scene, writer, FUN_08a51e74(catalog, id), id);
                        FUN_0880e8d8(&seen, id) = 0;
                    }
                }
            } else if (obj->kind == 13) {
                int id = obj->targetId;
                if (seen.missing(id)) {
                    FUN_0883cc1c(scene, writer, FUN_08a51e74(FUN_08a50fbc(), id), id);
                    FUN_0880e8d8(&seen, id) = 0;
                }
            } else if (obj->kind == 43) {
                for (int k = 0; k < 9; ++k) {
                    int id = FUN_08a827b0(obj, k);
                    if (seen.missing(id)) {
                        FUN_0883c95c(scene, writer, FUN_08a51e74(FUN_08a50fbc(), id), id);
                        FUN_0880e8d8(&seen, id) = 0;
                    }
                }
            } else if (obj->kind == 40) {
                int id = obj->resourceId;
                if (seen.missing(id)) {
                    FUN_0883c95c(scene, writer, FUN_08a51e74(FUN_08a50fbc(), id), id);
                    FUN_0880e8d8(&seen, id) = 0;
                }
            }
        }
    }

    Groups_0883cdb0 groups;
    Objects_0883cdb0 pending;
    for (RbNode *p = scene->objects->header.left; p != &scene->objects->header; p = FUN_08b898a0(p))
        FUN_0883bc10(scene, static_cast<ObjectNode_0883cdb0 *>(p)->object, &groups, &pending);
    for (RbNode *p = groups.header.left; p != &groups.header; ) {
        Group_0883cdb0 *group = static_cast<Group_0883cdb0 *>(p);
        Object_0883cdb0 *object = group->object;
        if (object->grouped()) {
            FUN_08954ca4(writer->out, 0x45554c47);
            FUN_08954e28(writer->out, 4);
            ListLink &head = object->members.head;
            unsigned count = 0;
            for (ListLink *it = head.next; it != &head; it = it->next)
                count += static_cast<Objects_0883cdb0::Node *>(it)->value->enabled;
            writeWord(writer->out, count + 1);
            if (object->enabled) {
                Text name = nameOf(object);
                FUN_08955588(writer->out, name.start, name.length + 1, writer->context);
                for (ListLink *it = head.next; it != &head; it = it->next) {
                    Object_0883cdb0 *member = static_cast<Objects_0883cdb0::Node *>(it)->value;
                    if (member->kind != 3 && member->enabled) {
                        FUN_08a9c5b0(&name, nameOf(member));
                        FUN_08955588(writer->out, name.start, name.length + 1, writer->context);
                    }
                }
            }
            FUN_0895541c(writer);
            FUN_0880fa30(&group->links, FUN_08a74afc(object, true));
            p = FUN_08b89838(p);
        }
    }
    for (RbNode *p = scene->objects->header.left; p != &scene->objects->header; p = FUN_08b898a0(p)) {
        Object_0883cdb0 *object = static_cast<ObjectNode_0883cdb0 *>(p)->object;
        if (object->enabled)
            object->write(writer);
    }
    for (RbNode *p = groups.header.left; p != &groups.header; ) {
        Group_0883cdb0 *group = static_cast<Group_0883cdb0 *>(p);
        if (group->object->grouped()) {
            ListLink &head = group->links.head;
            for (ListLink *it = head.next; it != &head; it = it->next)
                FUN_08a74f0c(static_cast<Objects_0883cdb0::Node *>(it)->value, group->object);
            p = FUN_08b89838(p);
        }
    }
    FUN_089eea44(writer);
}

// Near miss. The frame is 240 rather than 288 bytes. Group iteration, text temporaries and cleanup still differ.
// Split the resource cases and tested header selection, prefix construction and text returned by value.
// near miss from lane ad1229-p13 (unreviewed)
