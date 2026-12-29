#ifndef LBP_MEMBER_IDS_0894FDF8_H
#define LBP_MEMBER_IDS_0894FDF8_H
/* A writer that keeps the ids of the events it queued in a list. */
#include "lbp/list_assign_088adcb8.h"
struct EventQueue_0894fdf8;
extern "C" {
    int FUN_0894b27c(EventQueue_0894fdf8 *queue);
    void *FUN_0894b128(EventQueue_0894fdf8 *queue, int id, int, int, int);
    void FUN_0894b568(EventQueue_0894fdf8 *queue, const int *value, int size, int count);
}
struct IdList_0894fdf8 : List_088adcb8<int> {
    void push_back(const int &id) { FUN_08b88fac(createNode(id), &head); }
};
struct MemberIds_0894fdf8 {
    char unk_00[36];
    IdList_0894fdf8 ids;
};
#endif
