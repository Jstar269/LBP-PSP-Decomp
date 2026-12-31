/* LBPMATCH module=EBOOT.BIN start=0x088eb5bc end=0x088eb82c symbol=FUN_088eb5bc lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b15, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
/* Queues the task that reads or writes one file of an item. */
#include "lbp/text_concat.h"
#include "lbp/request_tasks_088eb5bc.h"

struct SelectionItem;
struct Screen_088ebf44;
enum ItemFile { ITEM_FILE_3 = 3, ITEM_FILE_4 };
struct ItemRequest_088eb5bc {
    SelectionItem *item;
    ItemFile file;

    ItemRequest_088eb5bc(SelectionItem *i, ItemFile f) : item(i), file(f) {}
};
void *operator new(unsigned size);
extern "C" {
    void FUN_088eb82c();
    void FUN_088d31f0(SelectionItem *item, unsigned size);
    void FUN_088d4ae0(SelectionItem *item, Text &path, ItemFile file);
}

extern "C" void FUN_088eb5bc(Screen_088ebf44 *, SelectionItem *item, ItemFile file, const TaskRef &task)
{
    bool idle = !item || !task.p;
    if (idle)
        return;
    if (file == ITEM_FILE_3) {
        FUN_088d31f0(item, 940);
        file = ITEM_FILE_4;
    }
    Text path;
    FUN_088d4ae0(item, path, file);
    if (path.length) {
        ItemRequest_088eb5bc *request = new ItemRequest_088eb5bc(item, file);
        FUN_08942958(task.p, TextView(path));
        task.p->callback = FUN_088eb82c;
        task.p->owner = request;
        DAT_08beeddc.insert(taskEntry(task.p, task));
        FUN_0892edf4(DAT_08bedb18, TaskRef(task), 5, 0);
    }
}
