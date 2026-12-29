#ifndef LBP_KEYED_REQUESTS_08893D40_H
#define LBP_KEYED_REQUESTS_08893D40_H
/* A table of requests by 36-byte key, used under its own lock. */
extern "C" {
extern int DAT_08bef8f4;
void FUN_08ad3088(void *);
void FUN_08ad2810(void *);
}
struct RequestKey_08893d40 { int words[9]; };
struct KeyedRequest_08893d40 {
    virtual void v0();
    int refs;
};
struct KeyedRequestRef_08893d40 {
    KeyedRequest_08893d40 *ptr;
    KeyedRequestRef_08893d40(const KeyedRequestRef_08893d40 &other) : ptr(other.ptr) {
        if (ptr) {
            FUN_08ad3088(&DAT_08bef8f4);
            ++ptr->refs;
            FUN_08ad2810(&DAT_08bef8f4);
        }
    }
    ~KeyedRequestRef_08893d40();
};
struct KeyedRequests_08893d40 {
    char unk_00[44];
    int added;
    int lock;
};
extern "C" {
void FUN_0888b8c4(int *);
void FUN_0888b8cc(int *);
KeyedRequestRef_08893d40 FUN_08893c68(KeyedRequests_08893d40 *, const RequestKey_08893d40 &, bool);
void FUN_08894ee4(KeyedRequests_08893d40 *, const RequestKey_08893d40 &, const KeyedRequestRef_08893d40 &, int, int, int);
}

/* A key inside a received message may lie at any address. */
inline void copyKey(RequestKey_08893d40 &to, const void *from) { __builtin_memcpy(&to, from, sizeof(to)); }
#endif
