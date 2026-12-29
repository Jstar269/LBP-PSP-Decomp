#ifndef LBP_LISTENER_TABLE_0889D0DC_H
#define LBP_LISTENER_TABLE_0889D0DC_H
/* The one table of listeners (216 bytes, made on first use by FUN_0889d194) and its entries, sorted by their word at +4. */
struct Listener_0889d0dc {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    unsigned unk_04;
    int unk_08;
};

struct ListenerTable_0889d0dc {
    void **vt;
    Listener_0889d0dc *items[50];
    int count;
    int unk_d0;
    int unk_d4;
};

extern "C" {
    ListenerTable_0889d0dc *FUN_0889d194();
    int FUN_0889d08c(ListenerTable_0889d0dc *);      /* returns unk_d0 */
    void FUN_0889d024(ListenerTable_0889d0dc *);     /* calls v3 of every entry */
}
#endif
