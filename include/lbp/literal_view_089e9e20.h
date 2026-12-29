#ifndef LBP_LITERAL_VIEW_089E9E20_H
#define LBP_LITERAL_VIEW_089E9E20_H
#include "lbp/path_hash.h"

/* The view of a literal: its length is measured before the text is noted. */
struct LiteralView_089e9e20 : TextView {
    template <int N>
    LiteralView_089e9e20(const char (&from)[N])
    {
        length = measure(from);
        text = from;
    }
};

#endif
