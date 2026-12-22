#ifndef LBP_CONTROLLER_LAYOUT_H
#define LBP_CONTROLLER_LAYOUT_H
/* Controller settings and owned child object. */
struct ControllerInfo { int unk, id; };
struct ControllerChild { char pad[84]; struct ControllerInfo *info; };
struct ControllerSettings { int words[24]; };
struct Controller {
    void *vt;
    char pad[584];
    struct ControllerSettings settings;
    struct ControllerChild *child;
    unsigned char active, busy, pending;
    int state;
    unsigned char option;
};
#endif
