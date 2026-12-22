#ifndef LBP_REQUEST_HANDLE_H
#define LBP_REQUEST_HANDLE_H
/* Temporary owning references and buffer construction for requests. */
#include "lbp/posted_message.h"
struct RequestHandle {
    PostedRef *p;
    RequestHandle(PostedRef *value = 0) : p(value) {}
    RequestHandle(const RequestHandle &other) : p(other.p) { retainMessage(p); }
    RequestHandle &operator=(const RequestHandle &other) {
        assignMessage(p, other.p);
        return *this;
    }
    ~RequestHandle() { releaseMessage(p); }
};
extern "C" void FUN_08876bd8(void *, void *);
extern "C" void FUN_08876c60(void *, unsigned, unsigned char, int, int);
extern "C" void FUN_0885cc04(void *, const RequestHandle &, const RequestHandle &);
extern "C" void FUN_0885cc5c(void *);
extern "C" void FUN_0885d290(void *, int, int, int);
extern "C" void FUN_0885d244(void *, const char *);
extern "C" const char *FUN_08887624();
extern "C" void FUN_08ba0868(char *, int, const char *, ...);

inline PostedRef *requestSource(void *slot) {
    PostedRef *source = FUN_08a9e838(24);
    FUN_08876bd8(source, slot);
    return source;
}
inline PostedRef *requestBuffer(unsigned size, unsigned char mode, int a = 0, int b = 0) {
    PostedRef *buffer = FUN_08a9e838(52);
    FUN_08876c60(buffer, size, mode, a, b);
    return buffer;
}
#endif
