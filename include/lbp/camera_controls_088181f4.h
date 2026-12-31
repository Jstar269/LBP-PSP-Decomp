#ifndef LBP_CAMERA_CONTROLS_088181F4_H
#define LBP_CAMERA_CONTROLS_088181F4_H
/* Camera movement and focus transitions in the editor. */
#include "lbp/scene_object_08a31c54.h"

struct CameraControls_088181f4 : SceneObject {
    virtual void v61();
    virtual void lookAt(V4 position, float seconds);
    virtual void moveTo(V4 position, float seconds);
};
#endif
