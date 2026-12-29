/* LBPMATCH module=EBOOT.BIN start=0x08a9b288 end=0x08a9b394 symbol=FUN_08a9b288 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Element_08a9b288 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void release();
};
struct ElementNode_08a9b288 {
    ElementNode_08a9b288 *next;
    ElementNode_08a9b288 *prev;
    Element_08a9b288 *element;
};
struct ElementIterator_08a9b288 {
    ElementNode_08a9b288 *node;
    explicit ElementIterator_08a9b288(ElementNode_08a9b288 *n) : node(n) {}
    bool operator!=(const ElementIterator_08a9b288 &other) const { return node != other.node; }
};
/* A list whose header node is allocated apart from it. */
struct Group_08a9b288 {
    int unk_00[2];
    ElementNode_08a9b288 *header;

    void clear()
    {
        ElementNode_08a9b288 *last = header;
        ElementNode_08a9b288 *node = last->next;
        while (node != last) {
            ElementNode_08a9b288 *done = node;
            node = node->next;
            operator delete(done);
        }
        last->next = last;
        last->prev = last;
    }
    ~Group_08a9b288()
    {
        ElementNode_08a9b288 *last = header;
        if (last) {
            ElementNode_08a9b288 *node = last->next;
            while (node != last) {
                ElementNode_08a9b288 *done = node;
                node = node->next;
                operator delete(done);
            }
            operator delete(last);
        }
    }
};
struct GroupNode_08a9b288 {
    GroupNode_08a9b288 *next;
    GroupNode_08a9b288 *prev;
    Group_08a9b288 *group;
};

extern "C" void FUN_08a9b288(GroupNode_08a9b288 *groups)
{
    for (GroupNode_08a9b288 *node = groups->next; node != groups; node = node->next) {
        Group_08a9b288 *&group = node->group;
        for (ElementIterator_08a9b288 it(group->header->next); it != ElementIterator_08a9b288(group->header); it.node = it.node->next) {
            if (it.node->element)
                it.node->element->release();
        }
        group->clear();
        delete group;
    }
    GroupNode_08a9b288 *node = groups->next;
    while (node != groups) {
        GroupNode_08a9b288 *done = node;
        node = node->next;
        operator delete(done);
    }
    groups->next = groups;
    groups->prev = groups;
}
