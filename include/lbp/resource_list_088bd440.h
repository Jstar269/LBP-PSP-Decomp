#ifndef LBP_RESOURCE_LIST_088BD440_H
#define LBP_RESOURCE_LIST_088BD440_H
/* std::list of counted resources on the game heap (0x088bd440, 0x088c8e1c, 0x088c8f48). */
#include "lbp/list_assign_088adcb8.h"
#include "lbp/named_resource_ref.h"

struct ResourceRef_088bd440 {
    NamedResource *resource;

    ResourceRef_088bd440(const ResourceRef_088bd440 &other) : resource(other.resource)
    {
        if (resource)
            resource->retain();
    }
    ~ResourceRef_088bd440()
    {
        if (resource)
            FUN_088050b8(resource);
    }
    ResourceRef_088bd440 &operator=(const ResourceRef_088bd440 &other)
    {
        NamedResource *added = other.resource;
        if (added)
            added->retain();
        NamedResource *old = resource;
        resource = added;
        if (old)
            FUN_088050b8(old);
        return *this;
    }
    ResourceService *const &service() const { return resource->service; }
};

struct ResourceList_088bd440 : List_088adcb8<ResourceRef_088bd440> {
    typedef Node_088adcb8<ResourceRef_088bd440> Node;

    bool empty() const { return head.next == &head; }
    ResourceRef_088bd440 &front() { return static_cast<Node *>(head.next)->value; }
    void clear()
    {
        Node *last = static_cast<Node *>(&head);
        Node *node = static_cast<Node *>(last->next);
        while (node != last) {
            Node *done = node;
            node = static_cast<Node *>(node->next);
            done->value.~ResourceRef_088bd440();
            FUN_08adbc24(game_heap(), done, sizeof(Node));
        }
        head.next = &head;
        head.prev = &head;
    }
    void pop_front()
    {
        Node *node = static_cast<Node *>(head.next);
        FUN_08b88fc8(node);
        node->value.~ResourceRef_088bd440();
        FUN_08adbc24(game_heap(), node, sizeof(Node));
    }
    void push_back(const ResourceRef_088bd440 &value) { FUN_08b88fac(createNode(value), &head); }
};
#endif
