/* LBPMATCH module=EBOOT.BIN start=0x0898c794 end=0x0898c81c symbol=FUN_0898c794 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22vc, GPT-6.3 Astra), after src/eboot/f088ec8f4_088ec8f4.c; exact match verified; names and types await human review. */
struct Event_0898c794 {
    void *vt;
    short size;
    unsigned short refs;
    int code, reserved;
    int data[12];
};
extern void *FUN_08a9e838(unsigned);
extern void FUN_0898c0e8(void *, const void *);
extern char DAT_08bbfae8[];

struct Event_0898c794 **FUN_0898c794(struct Event_0898c794 **out, int code, const void *data)
{
    struct Event_0898c794 *event = FUN_08a9e838(sizeof(*event));
    event->size = -1;
    event->refs = 1;
    event->code = code;
    event->vt = DAT_08bbfae8;
    FUN_0898c0e8(event->data, data);
    event->size = sizeof(*event);
    *out = event;
    return out;
}
