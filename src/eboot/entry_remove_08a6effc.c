/* LBPMATCH module=EBOOT.BIN start=0x08a6effc end=0x08a6f0d8 symbol=FUN_08a6effc lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m06, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/entry_list_08a6eeec.h"

extern int strncmp(const char *s1, const char *s2, unsigned int n);
extern void *memset(void *s, int c, unsigned int n);

void FUN_08a6effc(struct EntryList_08a6eeec *a, const char *name)
{
    int i;
    for (i = 0; i < a->count; i++) {
        if (strncmp(name, a->data[i].name, 80) == 0) {
            memset(a->data[i].id, 0, 20);
            memset(a->data[i].name, 0, 80);
            return;
        }
    }
}
