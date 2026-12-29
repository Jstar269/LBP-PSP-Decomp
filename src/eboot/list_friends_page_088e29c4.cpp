/* LBPMATCH module=EBOOT.BIN start=0x088e29c4 end=0x088e2af8 symbol=FUN_088e29c4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/guid_list_088cd494.h"
#include "lbp/level_query_088e1c24.h"

extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" int strcmp(const char *, const char *);
extern "C" void *memset(void *, int, unsigned);

/* Asks for one page of the names a user's record lists; a page without names counts as a failure. */
extern "C" void FUN_088e29c4(Dat08beed8c *self, Profile_088e1b10 *user, SearchPage *query)
{
    Profile_088e1b10 *own = DAT_08beed14->unk_1c4;
    if (strcmp(user->name.text, own->name.text) == 0)
        user = own;
    int first = (query->page - 1) * DAT_08bb4410;
    query->failed = true;
    query->per_page = DAT_08bb4410;
    unsigned end = first + DAT_08bb4410;
    unsigned count = user->count;
    if (count >= end)
        count = end;
    int last = count - 1;
    const Guid_088cd494 *name = &user->ids[first];
    for (int i = first; i <= last; ++i) {
        OnlineId id;
        memset(&id, 0, sizeof id);
        memcpy(id.data, name->bytes, sizeof name->bytes);
        ++name;
        FUN_088f3b0c(DAT_08beee0c, &id);
    }
    if (last < first)
        self->unk_55 = true;
}
