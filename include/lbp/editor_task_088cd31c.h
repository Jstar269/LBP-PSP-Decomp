#ifndef LBP_EDITOR_TASK_088CD31C_H
#define LBP_EDITOR_TASK_088CD31C_H
/* Handing a named task to the screen object: 0x088ef63c takes the entry out when the task ends. */
#include "lbp/path_hash.h"
#include "lbp/screen_08beee0c.h"
#include "lbp/selection_manager.h"
typedef void (*EditorTaskDone)(void **task);
extern "C" const char *DAT_08bdb338;
extern "C" void FUN_088ef63c(void **task);
extern "C" void FUN_088f30c4(Screen_088ebf44 *screen, void *owner, TextView name, int size, EditorTaskDone done);

/* 0x088d1e30 is this function out of line. */
inline void sendStats(SelectionStats *stats, bool force)
{
    if (stats->changed || force) {
        stats->changed = false;
        FUN_088f30c4(DAT_08beee0c, stats, DAT_08bdb338, sizeof(SelectionStats), FUN_088ef63c);
    }
}
#endif
