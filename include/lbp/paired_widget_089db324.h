#ifndef LBP_PAIRED_WIDGET_089DB324_H
#define LBP_PAIRED_WIDGET_089DB324_H
/* Widget with two retained resources, then a child deleted through its second virtual slot. */
#include "lbp/message_widget_089d831c.h"
struct WidgetChild_089db324 {
    void (**vt)(struct WidgetChild_089db324 *);
};
struct Widget_089db324 {
    struct MessageWidget base;
    int first, second;
    void *field_40, *field_44;
    struct WidgetChild_089db324 *field_48;
};
#endif
