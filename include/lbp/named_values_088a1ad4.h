#ifndef LBP_NAMED_VALUES_088A1AD4_H
#define LBP_NAMED_VALUES_088A1AD4_H
/* A named value with one copy for each index of the listener table (0x088a1ad4, 0x088a2dac). */
#include "lbp/indexed_value_088a1604.h"
#include "lbp/listener_table_0889d0dc.h"

extern "C" {
    int FUN_0889d094(ListenerTable_0889d0dc *self);
    void FUN_0889d0dc(ListenerTable_0889d0dc *self, ValueSink_088a1604 *item);
    unsigned FUN_08adbd60(const char *text);
}

inline unsigned nameHash(const char *name)
{
    return name && *name ? FUN_08adbd60(name) : 0;
}

/* The value of one index. */
struct UserValue_088a1ad4 {
    int value;
};

struct NamedValues_088a1ad4 : ValueBase_088a1604, ValueSink_088a1604 {
    UserValue_088a1ad4 *values;
    int fallback;

    int &operator[](int i) { return values[i].value; }
    void fill(const int &value)
    {
        values = new UserValue_088a1ad4[FUN_0889d094(FUN_0889d194())];
        for (int i = 0; i < FUN_0889d094(FUN_0889d194()); i++)
            (*this)[i] = value;
    }
};

/* Enters a value into the table under the hash of its name, which is its word at +4. */
inline void enterValue(ValueSink_088a1604 *sink, unsigned hash)
{
    sink->unk_10 = hash;
    FUN_0889d0dc(FUN_0889d194(), sink);
}

#endif
