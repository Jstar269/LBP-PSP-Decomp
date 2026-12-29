#ifndef LBP_SERVER_REQUEST_0885CB44_H
#define LBP_SERVER_REQUEST_0885CB44_H
/* An object that sends a request to the game's server and makes that request when it first needs it. */
struct RequestRunner { int unk_00[4]; };
extern struct RequestRunner *DAT_08bedba4;
#ifdef __cplusplus
extern "C" void FUN_0887da9c(void *self, int a, int b, int c, int d);
#endif
struct Request_0887da9c {
    char unk_00[588];
#ifdef __cplusplus
    Request_0887da9c(int a, int b, int c, int d) { FUN_0887da9c(this, a, b, c, d); }
#endif
};
struct Sender_0885cb44 {
    char unk_00[12];
    struct Request_0887da9c *request;
    char unk_10[180];
    int unk_c4;
    int unk_c8;
    unsigned char unk_cc;
    unsigned char unk_cd;
};
#endif
