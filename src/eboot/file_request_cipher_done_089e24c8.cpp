/* LBPMATCH module=EBOOT.BIN start=0x089e24c8 end=0x089e2768 symbol=FUN_089e24c8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/file_unwrap_tasks_089e1f70.h"

extern ObjectPool<DigestTask> DAT_08bef7f8;
extern "C" void FUN_089e1e5c();

/* Starts the digest over all but the last 16 bytes, which hold the expected one, or reports the failure. */
static inline void check(const CipherTask &cipher, BufferRequest_089e1f70 *request)
{
    if (cipher.result != 0) {
        request->finish(FILE_REQUEST_FAILED, cipher.data);
    } else {
        DigestTaskRef digest = makeTask(DAT_08bef7f8);
        digest.p->data = cipher.data;
        digest.p->size = cipher.size - 16;
        holdTask(digest.p->digest, FUN_0891dcd8());
        digest.p->callback = FUN_089e1e5c;
        digest.p->owner = request;
        FUN_0892b0dc(DAT_08bedb18, digest, false);
    }
}

/* The contents are plain now. */
extern "C" void FUN_089e24c8(const TaskRef &source, BufferRequest_089e1f70 *request)
{
    TaskRef task(source);
    check(*static_cast<CipherTask *>(task.p), request);
}
