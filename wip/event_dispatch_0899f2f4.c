/* LBPMATCH module=EBOOT.BIN start=0x0899f2f4 end=0x0899f3f8 symbol=FUN_0899f2f4 lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m05, Antigravity, Gemini 4 Helium); near miss, NOT exact; names and types await human review. */
#include "lbp/refmsg.h"
extern void FUN_08970b6c(RefMsg *m);
extern RefMsg **FUN_08981e68(RefMsg **out, int id, int *arg);
struct Entry_0899f2f4 { struct Entry_0899f2f4 *next; int unk_04; int unk_08; int key; int unk_10; int flag_14; };
struct Event_0899f2f4 { int unk_00; int key; };
struct Owner_0899f2f4 { char pad_00[0x08]; Listener *first; char pad_0c[0x64]; struct Entry_0899f2f4 *head_next; struct Entry_0899f2f4 *head_prev; struct Entry_0899f2f4 *cur; char pad_7c[0x48]; int arg_c4; };
void FUN_0899f2f4(struct Owner_0899f2f4 *self, struct Event_0899f2f4 *ev)
{
    RefMsg *msg;
    RefMsg *built[1];
    Listener *listener;
    ListenerHandleFn handle;
    int keep_going;
    int id;
    struct Entry_0899f2f4 *end = (struct Entry_0899f2f4 *)&self->head_next;
    self->cur = self->head_next;
    while (self->cur != end) {
        if (self->cur->key == ev->key)
            break;
        self->cur = self->cur->next;
    }
    if (self->arg_c4 != -1) {
        id = self->cur->flag_14 ? 5012 : 5011;
        FUN_08981e68(built, id, &self->arg_c4);
        for (listener = self->first; listener != 0; listener = listener->next) {
            msg = built[0];
            handle = ((ListenerHandleFn *)listener->vtable)[2];
            if (msg != 0) msg->refcount = msg->refcount + 1;
            keep_going = (*handle)(listener, &msg);
            if (msg != 0) FUN_08970b6c(msg);
            if (keep_going == 0) break;
        }
        if (built[0] != 0) FUN_08970b6c(built[0]);
    }
}
// NEAR 19 aligned / 30 in place (60/65 words): list-search loop keeps arg_c4 != -1 check in out-of-line block L9f3d8 reached via beql.
// Fixed struct offset arg_c4 at 0xc4 (196). Ruled out: cc=gcc402x-Os/gcc410-Os/gcc404xs-O2, find_entry inline helper, combined while condition.
// near miss from lane ad1227-m05 (unreviewed)
