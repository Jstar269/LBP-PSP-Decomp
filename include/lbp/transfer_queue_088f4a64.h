#ifndef LBP_TRANSFER_QUEUE_088F4A64_H
#define LBP_TRANSFER_QUEUE_088F4A64_H
/* The calls around the transfer queue of the selection editor (types: current_selection.h). */
#include "lbp/current_selection.h"
#include "lbp/screen_message_088f421c.h"

extern "C" {
    void FUN_088f4ad0(Screen_088ebf44 *editor, const void *data, int size);
    void FUN_088f8960(TransferQueue_088f862c *queue);
}
#endif
