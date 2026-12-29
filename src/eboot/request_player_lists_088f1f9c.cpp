/* LBPMATCH module=EBOOT.BIN start=0x088f1f9c end=0x088f2124 symbol=FUN_088f1f9c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: the list flags set through a may_alias type, setListFlags (it keeps the next load behind the store); names and types await human review. */
#include "lbp/current_selection.h"
#include "lbp/profile_save_task.h"
#include "lbp/tree_insert_result.h"

struct TaskEntry {
    FileTask *key;
    FileTaskRef task;

    TaskEntry(FileTask *task_key, const FileTaskRef &held) : key(task_key), task(held) {}
};
struct TaskPosition {
    RbNode *node;
    bool inserted;

    TaskPosition(const InsertResult &found) : node(found.first.node), inserted(found.second) {}
};
extern RbTree DAT_08beedc4;
extern "C" {
    void FUN_088ef704();
    void FUN_089377f0(FileTaskRef *);
    InsertResult FUN_088eb2dc(RbTree *, const TaskEntry &);
}

inline TaskPosition insertTask(RbTree *map, const TaskEntry &entry) { return FUN_088eb2dc(map, entry); }

/* Asks the server for the player's lists; without a free request the screen goes on at once. */
extern "C" void FUN_088f1f9c(Screen_088ebf44 *, const TextView *url)
{
    FileTaskRef task;
    FUN_0883b1bc(&task);
    if (task.p) {
        TextView key = *url;
        FUN_089211a8(task.p, key);
        task.p->callback = FUN_088ef704;
        task.p->flags &= ~0x600;
        FUN_089377f0(&task);
        insertTask(&DAT_08beedc4, TaskEntry(task.p, task));
    } else {
        setListFlags(&DAT_08beed14->lists, 2);
        DAT_08beee0c->call(DAT_08beee0c->unk_a8);
    }
}
