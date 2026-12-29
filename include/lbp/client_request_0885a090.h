#ifndef LBP_CLIENT_REQUEST_0885A090_H
#define LBP_CLIENT_REQUEST_0885A090_H
/* A request to the game's server as the tasks that run one keep it: its state and what the server answered. */
#include "lbp/http_result_0884e28c.h"

struct ClientRequest {
    int unk_00;
    int state;      /* 6: answered */
    char unk_08[12];
    HttpResult_0884e28c result;
    char unk_1c[184];

    bool answered() const { return state == 6; }
};

struct RequestRunner;
extern RequestRunner *DAT_08bedba4;
extern "C" void FUN_0887c328(RequestRunner *runner, ClientRequest *request);
/* Whether the server answered with this HTTP status. */
inline bool refused(const HttpResult_0884e28c &result, int code)
{
    bool same = false;
    if (result.kind == 2)
        same = result.code == code;
    return same;
}
#endif
