/* LBPMATCH module=EBOOT.BIN start=0x0883e504 end=0x0883e928 symbol=FUN_0883e504 lang=c++ cc=gcc404xs-Os lits=pool rodata=0x08badfcc */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
#include "lbp/undo_menu_0883e504.h"
#include "lbp/profile_save_task.h"
#include "lbp/file_service_0883e504.h"
#include "lbp/path_hash.h"

extern "C" {
    void FUN_0883c6dc(Menu_0883e504 *);
    void FUN_0883a49c(Menu_0883e504 *, const char *, int);
    void FUN_0883e298(Menu_0883e504 *, int);
    void FUN_0883e9f8();
    void FUN_0883fbcc();
    void FUN_0894c154(History_0883e504 *, Buffer_0883e504 *, int);
    void FUN_089217b0(Buffer_0883e504 *, int, bool);
    void FUN_0894a8d8(History_0883e504 *);
    int snprintf(char *, unsigned, const char *, ...);
}
struct History_0883e504 {
    ~History_0883e504() { FUN_0894a8d8(this); }
};
static inline void setup(Menu_0883e504 *menu, FileTask *task, int size, int data, void (*callback)())
{
    task->unk_28 = size;
    task->flags &= ~0x600;
    task->unk_2c = data;
    task->callback = callback;
    task->owner = &menu->first;
    ++menu->outstanding;
}

extern "C" void FUN_0883e504(Menu_0883e504 *menu, int state)
{
    if (!filesReady())
        state = 10;
    if (state != 11) {
        switch (menu->state) {
        case 7:
        case 8:
            FUN_08921858(&menu->first);
            state = 9;
            break;
        case 9:
            FUN_08921858(&menu->second);
            break;
        }
    }
    menu->state = state;
    switch (state) {
    case 11:
        FUN_0883e504(menu, 0);
        break;
    case 2: {
        Page_0883e504 &page = menu->pages[menu->index];
        FileTaskRef task;
        FUN_0883b1bc(&task);
        if (menu->busy) {
            setFilePath(task.p, menu->path);
        } else {
            char path[80];
            snprintf(path, sizeof(path), "memstick_profile/undoredo/bcs%2.2X.cbf", page.id);
            setFilePath(task.p, path);
        }
        setup(menu, task.p, menu->unk_70, menu->input, FUN_0883e9f8);
        FUN_0893773c(&task);
        break;
    }
    case 3: {
        FUN_0894c154(menu->history, &menu->buffer, 0);
        menu->length = menu->buffer.length;
        if (menu->length) {
            FUN_089217b0(&menu->buffer, menu->length, true);
            FUN_0894c154(menu->history, &menu->buffer, 0);
            menu->data = menu->buffer.data;
        }
        FileTaskRef task;
        FUN_0883b1bc(&task);
        setFilePath(task.p, menu->savePath);
        setup(menu, task.p, menu->length, menu->data, FUN_0883fbcc);
        if (menu->source)
            menu->source->destroy();
        menu->source = 0;
        delete menu->history;
        menu->history = 0;
        FUN_0893773c(&task);
        break;
    }
    case 1:
    case 7: FUN_0883c6dc(menu); break;
    case 9: {
        Page_0883e504 &page = menu->pages[menu->index];
        FileTaskRef task;
        FUN_0883b1bc(&task);
        if (menu->busy) {
            setFilePath(task.p, menu->path);
            FUN_0883a49c(menu, menu->inputPath, menu->unk_6c);
        } else {
            char path[80];
            snprintf(path, sizeof(path), "memstick_profile/undoredo/bs%2.2X.lbf", page.id);
            FUN_0883a49c(menu, path, menu->unk_6c);
            snprintf(path, sizeof(path), "memstick_profile/undoredo/bcs%2.2X.cbf", page.id);
            setFilePath(task.p, path);
        }
        setup(menu, task.p, menu->unk_70, menu->input, FUN_0883e9f8);
        FUN_0893773c(&task);
        break;
    }
    case 5: FUN_0883e298(menu, -2); break;
    case 6: FUN_0883e298(menu, 0); break;
    }
}

// Near miss. Two instructions long. Cases 2 and 9 share less of the path setter and setup than in retail.
// Tried inline and direct task setup, named views, a buffer reference and alternate profiles.
// near miss from lane ad1229-p13 (unreviewed)
