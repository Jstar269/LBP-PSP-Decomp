/* LBPMATCH module=EBOOT.BIN start=0x088cae4c end=0x088caf74 symbol=FUN_088cae4c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
#include "lbp/request_handle.h"
#include "lbp/service_status_flags.h"

extern "C" void FUN_08949a70(PostedRef *);
extern "C" void FUN_08ba0868(char *, int, const char *, ...);
struct TaskHandle_088cae4c;
extern "C" bool FUN_08948af8(StatusService *, const TaskHandle_088cae4c &);
extern "C" void FUN_088caa74();
extern char DAT_08bb7668[][20];

struct Task_088cae4c : PostedRef {
    void (*callback)();
    void *owner;
    int unk_10;
    int unk_14;
    char name[20];
};
struct TaskHandle_088cae4c {
    Task_088cae4c *value;
    TaskHandle_088cae4c(Task_088cae4c *made) : value(made) {}
    ~TaskHandle_088cae4c() { releaseMessage(value); }
};
struct Owner_088cae4c {
    char unk_00[96];
    int pending;
    char unk_64[80];
    int index;
};

inline void post_088cae4c(Task_088cae4c *task, Owner_088cae4c *self)
{
    TaskHandle_088cae4c held(task);
    held.value->unk_14 = 2;
    held.value->callback = FUN_088caa74;
    held.value->owner = self;
    if (FUN_08948af8(DAT_08bedb1c, held))
        self->pending += 1;
}

extern "C" void FUN_088cae4c(Owner_088cae4c *self)
{
    Task_088cae4c *task = static_cast<Task_088cae4c *>(static_cast<PostedRef *>(FUN_08a9e838(sizeof(Task_088cae4c))));
    FUN_08949a70(task);
    FUN_08ba0868(task->name, 20, DAT_08bb7668[self->index]);
    post_088cae4c(task, self);
    StatusService *service = DAT_08bedb1c;
    int index = self->index;
    FUN_08ad3088(&service->lock);
    service->flags[index] &= ~1;
    FUN_08ad2810(&service->lock);
}
// 74/74 words, 47 differ: retail stores the handle before the three task stores and reloads it once into v1,
// and keeps the handle alive until after the status update.
// Ruled out: handle/accessor forms, helpers by value and by reference, int returns.
// near miss from lane ad1227-m02 (unreviewed)
