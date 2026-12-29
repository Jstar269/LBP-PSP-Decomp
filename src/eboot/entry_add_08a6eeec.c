/* LBPMATCH module=EBOOT.BIN start=0x08a6eeec end=0x08a6effc symbol=FUN_08a6eeec lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_list_08a6eeec.h"

extern void *memset(void *s, int c, unsigned int n);
extern char *strncpy(char *dst, const char *src, unsigned int n);

void FUN_08a6eeec(struct EntryList_08a6eeec *a, const char *name, const char *id)
{
    int i;
    for (i = 0; i < a->count; i++) {
        if (a->data[i].name[0] == 0) {
            __builtin_memcpy(a->data[i].id, id, 20);
            memset(a->data[i].name, 0, 80);
            strncpy(a->data[i].name, name, 80);
            return;
        }
    }
}
