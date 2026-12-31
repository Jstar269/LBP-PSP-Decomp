/* LBPMATCH module=EBOOT.BIN start=0x088b274c end=0x088b29d8 symbol=FUN_088b274c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/file_requests_08874ed4.h"
#include "lbp/save_scan_088b2558.h"
#include "lbp/path_hash.h"
#include "lbp/file_task_callbacks.h"

struct DirEntry_088b274c {
    char unk_00[16];
    unsigned flags;                  /* bit 0: a folder */
    char unk_14[6];
    char name[262];
};

/* A task that reads a folder entry by entry. */
struct DirTask_088b274c : FileRequest {
    int unk_6c;
    unsigned long long index;
    char unk_78[288];
    DirEntry_088b274c *entry;

    DirEntry_088b274c *current() const { return entry; }
};

extern "C" void *memset(void *, int, unsigned);
extern "C" void FUN_088b1f78();
extern "C" bool FUN_08a9d720(const TextView &text, const TextView &ending);
extern const char DAT_08bb31e4[];    /* ".lbppsp.edat" */

/* Runs for each entry of the folder: loads the file when it is a save of this game, then asks for the next entry. */
extern "C" void FUN_088b274c(const TaskRef &result, SaveScan *self)
{
    TaskRef task(result);
    DirTask_088b274c *scan = static_cast<DirTask_088b274c *>(task.p);
    DirEntry_088b274c *entry = scan->current();
    if (!scan->failed()) {
        if (~entry->flags & 1) {
            const char *name = entry->name;
            if (FUN_08a9d720(TextView(name), TextView(DAT_08bb31e4))) {
                FileTaskRef file;
                FUN_0883b1bc(&file);
                file.p->setPath(name);
                file.p->callback = FUN_088b1f78;
                file.p->flags |= 0x180;
                file.p->flags &= ~0x600;
                file.p->owner = self;
                FUN_089377f0(&file);
                ++self->pending;
            }
        }
        memset(entry, 0, sizeof(DirEntry_088b274c));
        ++scan->index;
        FUN_0892edf4(DAT_08bedb18, TaskRef(task), 10, 0);
    } else {
        self->state = 2;
    }
}
