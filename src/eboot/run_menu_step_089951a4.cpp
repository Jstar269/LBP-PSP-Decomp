/* LBPMATCH module=EBOOT.BIN start=0x089951a4 end=0x08995480 symbol=FUN_089951a4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b19, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/message_handle.h"
#include "lbp/property_0898a2e4.h"

extern "C" void FUN_08adb8a4(void *block);

/* A counted piece of work that a menu runs; the count starts at 1. */
struct MenuStep {
    virtual ~MenuStep();
    virtual int run(int *result);
    int count;

    void release()
    {
        if (--count == 0) {
            this->~MenuStep();
            FUN_08adb8a4(this);
        }
    }
};
struct LevelStep : MenuStep {
    char unk_08[288];

    LevelStep(void *place);
    virtual int run(int *result);
};

struct MenuStepRef {
    MenuStep *ptr;

    explicit MenuStepRef(MenuStep *made) : ptr(made) {}
    ~MenuStepRef()
    {
        if (ptr)
            ptr->release();
    }
    void set(MenuStep *next)
    {
        if (next)
            ++next->count;
        MenuStep *old = ptr;
        ptr = next;
        if (old)
            old->release();
    }
    MenuStepRef &operator=(const MenuStepRef &other)
    {
        set(other.ptr);
        return *this;
    }
};

struct StepMenu : MessageSender {
    char unk_0c[16];
    MenuStepRef step;
};

/* A new message with nothing but its number. */
inline MessageHandle newMessage(int id) { return FUN_08974408(id, HandleAllocator()); }

extern "C" {
    void *FUN_08a77ef0();
    void FUN_08994f48(StepMenu *self, int id);
    void FUN_08995074(StepMenu *self, int id, int result);
}

/* Drops the step that runs; message 4017 starts a new one, and what it answers is passed on. */
extern "C" void FUN_089951a4(StepMenu *self, const MessageHandle &message)
{
    MenuStepRef &step = self->step;
    step.set(0);
    if (menuMessage(message)->id == 4017) {
        void *place = FUN_08a77ef0();
        step = MenuStepRef(new LevelStep(place));
    } else {
        self->send(newMessage(1000));
        return;
    }
    int result;
    switch (step.ptr->run(&result)) {
    case 1:
        FUN_08994f48(self, menuMessage(message)->id);
        break;
    case 2:
        FUN_08995074(self, menuMessage(message)->id, result);
        break;
    case 3:
        self->send(newMessage(1000));
        step.set(0);
        return;
    default:
        return;
    }
    step.set(0);
}
