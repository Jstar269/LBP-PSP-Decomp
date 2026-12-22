#ifndef GUARDED_CALL_TABLE_H
#define GUARDED_CALL_TABLE_H
/* Operation table for guarded calls. */
struct DispatchTable {
    int (*call00)(int, int, int);
    void *reserved1;
    int (*call08)(int, int);
    int (*call0c)(int, int, int);
    int (*call10)(int);
    int (*call14)(int, int, int);
    int (*call18)(int, int);
    int (*call1c)(int, int);
    int (*call20)(int);
    void *reserved9;
    int (*call28)(int);
};
extern struct DispatchTable *DAT_08c0a220;
#endif
