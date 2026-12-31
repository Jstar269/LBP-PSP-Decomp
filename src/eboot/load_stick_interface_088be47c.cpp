/* LBPMATCH module=EBOOT.BIN start=0x088be47c end=0x088be69c symbol=FUN_088be47c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b14, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/file_requests_08874ed4.h"
#include "lbp/profile_save_task.h"
#include "lbp/screen_post_088b2010.h"
#include "lbp/service_status_flags.h"

struct Shape_088be47c : ContentScreen {
    char unk_08[20];
};

extern const char DAT_08bb3734[];      /* "memstick_install/archives/gui.arc" */
extern "C" void FUN_088750f4(TaskRef *out);
extern "C" void FUN_088b1e84(Shape_088be47c *);
extern "C" void FUN_088b2010();

/* Queues the interface file of the memory stick and shows the first screen. */
extern "C" void FUN_088be47c()
{
    TaskRef task;
    FUN_088750f4(&task);
    task.p->setPath(DAT_08bb3734);
    ArchiveRequest *queued = static_cast<ArchiveRequest *>(task.p);
    queued->unk_6c = 1;
    FUN_0892edf4(DAT_08bedb18, TaskRef(queued), 12, 12);
    StatusService *service = DAT_08bedb1c;
    if (service->isEnabled()) {
        for (unsigned i = 0; i < 2; ++i)
            service->request(i);
        Shape_088be47c *shape = static_cast<Shape_088be47c *>(FUN_08a9e838(28));
        FUN_088b1e84(shape);
        FUN_088b2aa4(Ref_08804f3c(shape));
    } else {
        FUN_088b2010();
    }
}
