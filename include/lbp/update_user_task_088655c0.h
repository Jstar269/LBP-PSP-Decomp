#ifndef LBP_UPDATE_USER_TASK_088655C0_H
#define LBP_UPDATE_USER_TASK_088655C0_H
/* The task that sends the player's new icon to the server: first the resources, then the "updateUser" document.
   Include lbp/tinyxml.h, with the macros that the source needs, before this header. */
#include "lbp/sub_state_0885d38c.h"

struct SendRequest_08865170 {
    int unk_00;
    int state;
    char unk_08[416];
};
struct ResourceUpload_088658d8 {
    char unk_00[12];
    SubState_0885d38c sub;
};
struct IconId_088656f4 {
    int unk_00;
    int hash;
    unsigned guid;
};
struct UserIcon_088656f4 {
    char unk_00[16];
    IconId_088656f4 id;
};
struct UpdateUserTask {
    char unk_00[200];
    int state;
    SendRequest_08865170 request;
    ResourceUpload_088658d8 *upload;
    UserIcon_088656f4 *icon;
    TiXmlDocument document;
};
#endif
