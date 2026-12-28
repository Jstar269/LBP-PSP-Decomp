/* LBPMATCH module=EBOOT.BIN start=0x088b7b18 end=0x088b7c7c symbol=FUN_088b7b18 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp-gameplay-state, Claude Sonnet); exact match verified; names and types await human review. */
struct Lock { int x; };
struct Shared;
struct SharedVt { int pad[2]; void (*del)(struct Shared *); };
struct Shared {
  const struct SharedVt *vt;
  int count;
};
struct NodeBase {
  int color;
  struct NodeBase *parent;
  struct NodeBase *left;
  struct NodeBase *right;
};
struct Value {
  void *item;                    /* +0 */
  struct Shared *shared;         /* +4 */
  int uses;                      /* +8 */
};
struct Node {
  struct NodeBase base;
  unsigned int key;              /* +0x10 */
  struct Value value;            /* +0x14 */
};
struct Tree {
  int compare;                   /* +0 */
  struct NodeBase header;        /* +4 */
  int count;                     /* +0x14 */
};
struct Owner {
  unsigned char pad_00[0xa0];
  struct Tree tree;              /* +0xa0 */
};

extern struct Lock DAT_08bef8f4;
extern void *DAT_08be84a0;
extern struct Node *FUN_088b6374(struct Tree *tree, unsigned int *key);
extern void FUN_08ad3088(struct Lock *l);
extern void FUN_08ad2810(struct Lock *l);
extern void FUN_088050b8(void *p);
extern struct Node *FUN_08b89b70(struct Node *node, struct NodeBase *header);
extern void FUN_08adbc24(void *pool, void *p, unsigned int size);

static inline void shared_release(struct Shared *s)
{
  int n;
  FUN_08ad3088(&DAT_08bef8f4);
  n = s->count - 1;
  s->count = n;
  FUN_08ad2810(&DAT_08bef8f4);
  if (n == 0) {
    s->vt->del(s);
  }
}

void FUN_088b7b18(struct Owner *self, unsigned int key)
{
  struct Tree *tree = &self->tree;
  struct Node *node = FUN_088b6374(tree, &key);
  struct Value *v;
  struct Shared *s;
  void *item;

  if (node == (struct Node *)&tree->header) {
    return;
  }
  v = &node->value;
  if (--v->uses != 0) {
    return;
  }
  s = node->value.shared;
  node->value.shared = 0;
  if (s != 0) {
    shared_release(s);
  }
  item = v->item;
  v->item = 0;
  if (item != 0) {
    FUN_088050b8(item);
  }
  node = FUN_08b89b70(node, &tree->header);
  v = &node->value;
  s = v->shared;
  if (s != 0) {
    shared_release(s);
  }
  item = v->item;
  if (item != 0) {
    FUN_088050b8(item);
  }
  FUN_08adbc24(DAT_08be84a0, node, 0x20);
  tree->count--;
}
