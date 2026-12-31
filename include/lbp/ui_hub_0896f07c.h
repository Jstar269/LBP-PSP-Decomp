#ifndef LBP_UI_HUB_0896F07C_H
#define LBP_UI_HUB_0896F07C_H
/* What the members of the object behind DAT_08bf03b8 share: the ends of its two stacks, its listeners and its events. */
#include "lbp/message_handle.h"
#include "lbp/rd4b_dat08bf03b8.h"
extern "C" {
#include "lbp/item_group_layout.h"
}

/* An event message with its id and one value. */
struct HubEvent : RefCounted {
    int id;
    void *value;
};
struct ListenerNode : ListLink {
    MessageListener *listener;
};

inline short itemCount(const Stack_08bf03b8 *stack) { return stack->last + 1; }
/* The last item, 0 when the stack is empty. */
inline StackItem_08bf03b8 *lastItem(const Stack_08bf03b8 *stack)
{
    return itemCount(stack) ? stack->items[stack->last] : 0;
}
typedef FixedStack<Entry_08bf03b8 *> EntryStack_08bf03b8;
inline Entry_08bf03b8 *lastEntry(const EntryStack_08bf03b8 &stack)
{
    return stack.top == -1 ? 0 : stack.items[stack.top];
}
inline void pushEntry(EntryStack_08bf03b8 &stack, Entry_08bf03b8 *entry)
{
    stack.items[++stack.top] = entry;
    stack.changed = true;
}
inline void popEntry(EntryStack_08bf03b8 &stack)
{
    --stack.top;
    stack.changed = true;
}
#endif
