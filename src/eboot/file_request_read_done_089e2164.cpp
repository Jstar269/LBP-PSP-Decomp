/* LBPMATCH module=EBOOT.BIN start=0x089e2164 end=0x089e24c8 symbol=FUN_089e2164 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/file_unwrap_tasks_089e1f70.h"

extern const unsigned DAT_08bb7488[16];   /* the key: byte i stands in word i, at the word's byte i % 4 */
extern ObjectPool<CipherTask> DAT_08bef810;
extern "C" void FUN_089e24c8();

/* Starts the cipher pass over the file, or reports the failure. */
static inline void unwrap(const FileReadTask &read, BufferRequest_089e1f70 *request)
{
    switch (read.result) {
    case -132:
        request->finish(FILE_REQUEST_MISSING, read.data);
        break;
    default:
        request->finish(FILE_REQUEST_FAILED, read.data);
        break;
    case 0: {
        Block16Ref key = FUN_0891dcd8();
        Block16 *block = key.p;
        for (unsigned i = 0; i != 16; ++i)
            block->bytes[i] = DAT_08bb7488[i] >> (i % 4 * 8);

        CipherTaskRef cipher = makeTask(DAT_08bef810);
        cipher.p->data = static_cast<char *>(read.data);
        cipher.p->size = read.size;
        holdTask(cipher.p->key, key);
        holdTask(cipher.p->start, key);
        cipher.p->callback = FUN_089e24c8;
        cipher.p->owner = request;
        FUN_0892b628(DAT_08bedb18, cipher, false);
        break;
    }
    }
}

/* The file is read. */
extern "C" void FUN_089e2164(const TaskRef &source, BufferRequest_089e1f70 *request)
{
    TaskRef task(source);
    unwrap(*static_cast<FileReadTask *>(task.p), request);
}
