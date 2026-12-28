#ifndef LBP_REQUEST_FIELDS_H
#define LBP_REQUEST_FIELDS_H
/* Field descriptors and the request receiving them. */
#include "lbp/counted_tree_cleanup.h"
typedef struct RequestField { unsigned key; CountedSlot *value; unsigned option; } RequestField;
typedef struct FieldRequest {
    CountedSlot base;
    char unk_08[192];
    char entries[256];
    unsigned count;
} FieldRequest;
extern int FUN_0886a424(FieldRequest *, const RequestField *, unsigned);
#endif
