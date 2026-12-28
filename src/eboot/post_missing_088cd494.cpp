/* LBPMATCH module=EBOOT.BIN start=0x088cd494 end=0x088cd5d4 symbol=FUN_088cd494 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
#include "lbp/guid_list_088cd494.h"
extern "C" void *memset(void *p, int c, unsigned int n);
struct __attribute__((aligned(4))) Name_088cd494 {
    char bytes[20];
};
struct Event_088cd494 {
    Name_088cd494 name;
    bool flag;
};
struct Table_088cd494;
struct Editor_088cd494;
extern Editor_088cd494 *DAT_08beee0c;
extern "C" bool FUN_08895bd8(Table_088cd494 *table, const char *name);
extern "C" void FUN_088e666c(Editor_088cd494 *editor, int kind, Event_088cd494 *event);

extern "C" unsigned int FUN_088cd494(GuidList_088cd494 *self, Table_088cd494 *table, unsigned int limit)
{
    unsigned int sent = 0;
    if (limit) {
        for (short i = 0; i < self->count; i++) {
            Name_088cd494 name;
            memset(&name, 0, sizeof(name));
            __builtin_memcpy(name.bytes, self->ids[i].bytes, sizeof(self->ids[i].bytes));
            if (!FUN_08895bd8(table, name.bytes)) {
                Event_088cd494 event;
                event.name = name;
                event.flag = true;
                sent++;
                FUN_088e666c(DAT_08beee0c, 12, &event);
                if (sent >= limit)
                    break;
            }
        }
    }
    return sent;
}
