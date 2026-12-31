#ifndef LBP_BADGE_SELECTION_088DF29C_H
#define LBP_BADGE_SELECTION_088DF29C_H
/* The view of the first kind-3 entry positions a badge outline or a sound. */
#include "lbp/selection_view_088dd200.h"

extern "C" void FUN_088d7a1c(SelectionManager *, ListedTarget *, V4 *);

inline ListedTarget *badgeTarget(SelectionManager *manager)
{
    for (int i = 0; i < manager->entry_count; ++i) {
        if (manager->entries[i].kind == 3) {
            Global_08a50fbc *world = FUN_08a50fbc();
            return FUN_08a52b38(world, manager->entries[i].unk_08[0]);
        }
    }
    return 0;
}
#endif
