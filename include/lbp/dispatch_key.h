#ifndef LBP_DISPATCH_KEY_H
#define LBP_DISPATCH_KEY_H
#include "lbp/content_hash.h"

/* What a request names: a pair of words or the 20-byte hash of its content. */
struct DispatchKey { unsigned first, second; };
#endif
