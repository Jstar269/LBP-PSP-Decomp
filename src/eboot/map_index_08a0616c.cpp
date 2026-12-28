/* LBPMATCH module=EBOOT.BIN start=0x08a0616c end=0x08a061e4 symbol=FUN_08a0616c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane agy1224a, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Node_08a0616c { unsigned int links[4]; unsigned int key; int value; };
struct Iter_08a0616c {
    Node_08a0616c *node;
    Iter_08a0616c() {}
    Iter_08a0616c(Node_08a0616c *n) : node(n) {}
    bool operator==(const Iter_08a0616c &o) const { return node == o.node; }
};
struct Map_08a0616c {
    unsigned int unk_00;
    unsigned int header[4];
    Iter_08a0616c end() { return Iter_08a0616c((Node_08a0616c *)header); }
};
struct Entry_08a0616c {
    unsigned int key; char value;
    Entry_08a0616c(unsigned int k, char v) : key(k), value(v) {}
};
extern "C" Iter_08a0616c FUN_08a058c4(Map_08a0616c *, unsigned int *);
extern "C" Iter_08a0616c FUN_08a05f8c(Map_08a0616c *, Iter_08a0616c, const Entry_08a0616c &);
extern "C" int *FUN_08a0616c(Map_08a0616c *map, unsigned int *key)
{
    Iter_08a0616c i = FUN_08a058c4(map, key);
    if (i == map->end() || *key < i.node->key)
        i = FUN_08a05f8c(map, i, Entry_08a0616c(*key, 0));
    return &i.node->value;
}
