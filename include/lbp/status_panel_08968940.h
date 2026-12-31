#ifndef LBP_STATUS_PANEL_08968940_H
#define LBP_STATUS_PANEL_08968940_H
/* The panel built by 0x08968940 and its list of tracked caption items. */
struct LayoutParent;
struct StatusColumn_08968940;
struct StatusPanel_08968940 {
    char pad_00[40];
    float (*curve)(float);
    LayoutParent *column;
    StatusColumn_08968940 *status;
};
#endif
