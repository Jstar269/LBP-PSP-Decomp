/* LBPMATCH module=EBOOT.BIN start=0x08811c40 end=0x08811d24 symbol=FUN_08811c40 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m13, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entity_08805688.h"

/* Resets an object when another object of the world's map has left the level. */
extern const float DAT_08bdc1d0;   /* -9e8f */
extern "C" {
    void FUN_08811b8c(IdMap<SceneObject *> *to, const RbTree *from);
    void FUN_08811f34(SceneObject *entity);
}

struct EntityMap;
extern "C" void FUN_088118a4(EntityMap *map, RbNode *node);

/* The container part: gives every node back when the map ends. */
struct EntityTree : IdMap<SceneObject *> {
    typedef TreeNode<IdPair<SceneObject *> > Node;

    ~EntityTree();
};
/* A copy of the world's map. */
struct EntityMap : EntityTree {
    EntityMap(const RbTree &from) { FUN_08811b8c(this, &from); }
};
inline EntityTree::~EntityTree()
{
    EntityMap *map = static_cast<EntityMap *>(this);
    Node *node = static_cast<Node *>(map->header.parent);
    while (node) {
        FUN_088118a4(map, node->right);
        Node *left = static_cast<Node *>(node->left);
        FUN_08adbc24(game_heap(), node, sizeof(Node));
        node = left;
    }
}

extern "C" void FUN_08811c40(SceneObject *entity)
{
    EntityMap entities(FUN_08a50fbc()->live.by_type[14]);
    for (EntityMap::Place it = entities.begin(); it != entities.end(); it = TreeIterator(FUN_08b898a0(it.node))) {
        SceneObject *other = it->second;
        if (other != entity && !(other->unk_30 > DAT_08bdc1d0)) {
            FUN_08811f34(entity);
            entity->v42(0);
            break;
        }
    }
}
