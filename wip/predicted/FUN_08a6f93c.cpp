/* LBPMATCH module=EBOOT.BIN start=0x08a6f93c end=0x08a6f9d8 symbol=FUN_08a6f93c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp9a, Claude Sonnet 5.5), in the form that fits the notes of wip/FUN_08a6f93c.cpp; not compared with the retail code yet; names and types await human review. */
struct Item {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
  virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
  virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual int query(unsigned char flag);
  char pad[0x37 - 4];
  bool active;              /* +0x37 */
};

/* std::set<Item *> */
struct NodeBase { int color; NodeBase *parent, *left, *right; };
struct Node : NodeBase { int key; Item *item; };
extern "C" NodeBase *FUN_08b898a0(NodeBase *);   /* std::_Rb_tree_increment */
struct Iterator {
  NodeBase *node;
  Iterator(NodeBase *n) : node(n) {}
  Item *&operator*() const { return static_cast<Node *>(node)->item; }
  Iterator &operator++() { node = FUN_08b898a0(node); return *this; }
  bool operator!=(const Iterator &o) const { return node != o.node; }
};
struct Tree {
  int compare;
  NodeBase header;
  unsigned count;
  Iterator begin() { return Iterator(header.left); }
  Iterator end() { return Iterator(&header); }
};

extern "C" int FUN_08a6f93c(Tree *t, unsigned char flag)
{
  int mode = flag;
  int sum = 0;
  for (Iterator i = t->begin(); i != t->end(); ++i)
    if ((*i)->active)
      sum += (*i)->query(mode);
  return sum;
}
// One plain for loop with iterator objects (the item is read again through the iterator for the call): the loop is entered at its body and the item pointer register is reused.
// The flag is masked on entry (unsigned char parameter) and again at each call because it goes through an int. Inferred: the operand order of the two latch branches (item, end),
// as in the matched src/eboot/active_list_rebuild_08a53cd4.cpp.
