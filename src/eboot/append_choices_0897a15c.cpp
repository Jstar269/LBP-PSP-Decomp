/* LBPMATCH module=EBOOT.BIN start=0x0897a15c end=0x0897a248 symbol=FUN_0897a15c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/event_pair_index.h"

struct Choice_0897a15c {
    void *value;
    int argument;
};
extern "C" MessageHandle FUN_0896b4a0(void *value, const HandleAllocator &);
extern "C" MessageHandle FUN_08979514(int id, const int &argument);
extern "C" void FUN_089797f0(EventPairIndex *, const MessageHandle &, const MessageHandle &, unsigned);

inline int choiceMessage(int kind)
{
    if (kind == 1)
        return 19001;
    return kind == 2 ? 19002 : 19000;
}

/* Adds a pair of messages for each choice of a list that ends with a null value. */
extern "C" void FUN_0897a15c(EventPairIndex *self, const Choice_0897a15c *choice, int kind)
{
    void *value;
    while ((value = choice->value) != 0) {
        int argument = choice->argument;
        ++choice;
        int id = choiceMessage(kind);
        FUN_089797f0(self, FUN_0896b4a0(value, HandleAllocator()), FUN_08979514(id, argument), 0);
    }
}
