/* LBPMATCH module=EBOOT.BIN start=0x0890d7e8 end=0x0890d894 symbol=FUN_0890d7e8 lang=c99 */
/* Reconstruction by an AI agent from the disassembly (lane astra1212-oc, Codex GPT-6); exact match verified; names and types await human review. */

#include "lbp/rd4a_gecmd.h"

struct DisplayBuffer_0890d7e8 {
    struct CmdList list;
    int capacity;
};

struct DisplayState_0890d7e8 {
    char unk_00[0x6b1];
    unsigned char mode;
};

struct DrawState_0890d7e8 {
    char unk_00[0x1c];
    unsigned char enabled;
    char unk_1d[0x0f];
    void *shared;
    void *resource;
    char unk_34[0x24];
    void *extra;
    unsigned char drawExtra;
};

extern struct DisplayBuffer_0890d7e8 *DAT_08bdc188;
extern struct DisplayState_0890d7e8 *DAT_08bf7304;
extern void *FUN_08a50fbc(void);
extern void FUN_08a26bec(void **shared, void *resource, void *other, unsigned char flag);
extern void FUN_08a22610(void *extra);

void FUN_0890d7e8(struct DrawState_0890d7e8 *state)
{
    struct DisplayBuffer_0890d7e8 *buffer = DAT_08bdc188;
    int capacity = buffer->capacity;
    int used = 0;
    if (buffer->list.cursor)
        used = (char *)buffer->list.cursor - (char *)buffer->list.unk_00;
    if (capacity - used <= 0x6000 || !state->enabled)
        return;

    FUN_08a50fbc();
    if (!DAT_08bf7304->mode) {
        FUN_08a26bec(&state->shared, state->resource, 0, 0);
        if (state->extra && state->drawExtra)
            FUN_08a22610(state->extra);
    }
}
