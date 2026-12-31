#ifndef LBP_COLUMN_ITEMS_089B2430_H
#define LBP_COLUMN_ITEMS_089B2430_H
/* Screen layout parameters and the frame that wraps a child widget. */
#include "lbp/widget_08965ea0.h"
#include "lbp/screen_layout.h"

/* The type of the values depends on the settings handle. */
template<class Values>
struct ColumnSettings_089b2430 {
    struct SettingData {
        int unk_00[3];
        Values *values;
    };
    int unk_00;
    SettingData *data;
    static const Values &read(const void *handle)
    {
        return *static_cast<const ColumnSettings_089b2430 *>(handle)->data->values;
    }
};

struct FramedItem_089e1438 : Widget_08965ea0 {
    char pad_18[24];
    FramedItem_089e1438(Widget_08965ea0 *, int);
};

#endif
