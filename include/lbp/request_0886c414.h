#ifndef LBP_REQUEST_0886C414_H
#define LBP_REQUEST_0886C414_H
/* A request for the address that a pair of words names; the pair is kept behind the request. */
struct Pair_0886c414 {
    unsigned first;
    unsigned second;
};
struct Request_0886c414 {
    const void *vtable;
    char unk_04[204];
    Pair_0886c414 pair;
};
extern "C" void FUN_0886c414(Request_0886c414 *self, const Pair_0886c414 &pair);
#endif
