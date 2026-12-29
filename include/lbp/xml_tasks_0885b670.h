#ifndef LBP_XML_TASKS_0885B670_H
#define LBP_XML_TASKS_0885B670_H
/* Constructors taking one of two input types for an XML job. */
#include "lbp/request_queue_base.h"
#include "lbp/tinyxml.h"

extern "C" void FUN_0885b068();

struct Task_0885d290 {
    virtual ~Task_0885d290();
    char pad_04[204];
    Task_0885d290(int, int, int);
};
struct InputA_0885b670;
struct InputB_0885b670;
struct TaskA_0885b670 : Task_0885d290 {
    virtual ~TaskA_0885b670();
    InputA_0885b670 *input;
    int argument;
    TiXmlDocument document;
    TaskA_0885b670(InputA_0885b670 *p, int arg)
        : Task_0885d290(2, 0, 5), input(p), argument(arg) {}
};
struct TaskB_0885b670 : Task_0885d290 {
    virtual ~TaskB_0885b670();
    InputB_0885b670 *input;
    int argument;
    TiXmlDocument document;
    TaskB_0885b670(InputB_0885b670 *p, int arg)
        : Task_0885d290(2, 0, 5), input(p), argument(arg) {}
};
struct Obj_0885a454 : Base_088794c4 {
    virtual ~Obj_0885a454();
    Task_0885d290 *task;
    int unk_cc, unk_d0, unk_d4;
    InputA_0885b670 *first;
    InputB_0885b670 *second;
    int argument;
    Obj_0885a454(void *, InputA_0885b670 *, int);
    Obj_0885a454(void *, InputB_0885b670 *, int);
};
#endif
