/* LBPMATCH module=EBOOT.BIN start=0x0891e2ec end=0x0891e4e4 symbol=FUN_0891e2ec lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b07, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/archive_files_0891e2ec.h"

extern "C" {
    void *memset(void *, int, unsigned);
    unsigned strlen(const char *);
    int tolower(int);
    unsigned FUN_08adbd10(const char *, int);
    RbNode *FUN_0891d960(RbTree *, const unsigned &);
}
extern "C" Position_0891e2ec FUN_0891e2ec(Archives_0891e2ec *archives, const Request_0891e2ec *request, unsigned *archive_id, unsigned *file_id)
{
    Position_0891e2ec position = archives->order.begin();
    if (!archives->order.empty()) {
        const char *const &text = request->entry->name;
        char lower[256];
        memset(lower, 0, sizeof(lower));
        unsigned length = strlen(text);
        for (unsigned i = 0; i < length; ++i)
            lower[i] = tolower(text[i]);
        unsigned hash = ~FUN_08adbd10(text, length);
        unsigned lower_hash = ~FUN_08adbd10(lower, length);
        ArchiveHandle_0891e2ec archive;
        for (; position != archives->order.end(); ++position) {
            archive = FUN_0891e224(&archives->by_id, *position);
            RbNode *file;
            if (archive->flags & 1)
                file = FUN_0891d960(&archive->files, lower_hash);
            else
                file = FUN_0891d960(&archive->files, hash);
            if (file != &archive->files.header) {
                *archive_id = *position;
                *file_id = static_cast<HashNode_0891e2ec *>(file)->key;
                break;
            }
        }
    }
    return position;
}
