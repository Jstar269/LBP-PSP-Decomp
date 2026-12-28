/* LBPMATCH module=EBOOT.BIN start=0x088c9410 end=0x088c9840 symbol=_ZN7MapTreeI14Value_088c941013GameHeapNodesE13erase_subtreeEP6RbNode lang=c++ cc=gcc404xs-Os */
#include "lbp/map_tree.h"

struct Value_088c9410 {
    unsigned key;
    DeleteRef ref;
};

/* std::_Rb_tree::_M_erase of a map to references. */
template void MapTree<Value_088c9410, GameHeapNodes>::erase_subtree(RbNode *);
// Same code as retail, but the recursion is inlined fewer levels than the five of retail (ours 2 to 3). Measured: the
// depth depends on the rest of the translation unit. GCC 4.0's cgraph inlines the callee with the smallest total
// growth first; when the release helpers have other callers in the file, the recursion of _M_erase is expanded before
// they are inlined, its body still counts as small, and it goes deeper. Extra callers in the file change the depth
// (experiment). Needs the neighbours of the original file through helpers=, or their exact set. Not a flag:
// inline-unit-growth 50 to 1000 gives the same code.
