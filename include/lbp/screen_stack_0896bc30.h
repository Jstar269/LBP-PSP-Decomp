#ifndef LBP_SCREEN_STACK_0896BC30_H
#define LBP_SCREEN_STACK_0896BC30_H
/* Changing the top of the stack of rd4b_dat08bf03b8.h: the messages an item gets, and the counted transition between two entries. */
#include "lbp/counted_object_08978658.h"
#include "lbp/message_handle.h"
#include "lbp/rd4b_dat08bf03b8.h"

struct Transition_0896b984 : CountedObject_08978658 {};
typedef CountedPtr<Transition_0896b984> TransitionRef_0896b984;

extern "C" {
    void FUN_08979ef4(StackItem_08bf03b8 *);   /* sends message 0x4a3b to its listeners */
    void FUN_08979fa0(StackItem_08bf03b8 *);
    void FUN_0896b984(Stack_08bf03b8 *, Entry_08bf03b8 *from, Entry_08bf03b8 *to, const TransitionRef_0896b984 &);
}
#endif
