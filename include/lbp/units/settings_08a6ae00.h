#ifndef LBP_UNITS_SETTINGS_08A6AE00_H
#define LBP_UNITS_SETTINGS_08A6AE00_H
/* Complete-object and base-object entry points of the same settings constructor. */
#include "lbp/node_08a603bc.h"

/* 0x08a6ae00 */
/* 0x08a6b124 */
NodeSettings_08a603bc::NodeSettings_08a603bc(void *owner, const void *data, unsigned char flag, int kind)
    : NodeWithPart_08a603bc(owner, data, flag, kind)
{
    unk_231 = 0;
    unk_232 = 0;
    unk_233 = 0;
    unk_234 = 0;
    unk_238 = 0;
    unk_23c = 0;
    unk_240 = 1;
    unk_244 = 1;
    unk_248 = 1;
    if (type == 31)
        unk_37 = flag;
}
#endif
