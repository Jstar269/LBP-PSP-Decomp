#ifndef LBP_INDEX_LIST_088AE7C0_H
#define LBP_INDEX_LIST_088AE7C0_H
/* Lists of vertex indices (one, two or three to a node), as the mesh code links them; the nodes lie on the game heap. */
#include "lbp/rd3b_list.h"

extern "C" {
    void FUN_08b88fc8(ListLink *node);                         /* unhook */
    void FUN_08adbc24(void *heap, void *node, int size);
    extern void *DAT_08be84a0;
}

template <int N>
struct IndexSet_088ae7c0 {
    unsigned short at[N];

    void replace(unsigned from, unsigned to)
    {
        for (int i = 0; i != N; ++i) {
            unsigned short &index = at[i];
            if (index == from)
                index = to;
        }
    }
};

template <int N>
struct IndexNode_088ae7c0 : ListLink {
    IndexSet_088ae7c0<N> index;
};
#endif
