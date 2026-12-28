/* LBPMATCH module=EBOOT.BIN start=0x08891c90 end=0x08891d64 symbol=FUN_08891c90 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Node_08891c90 {
    char unk_00[20];
    int slot;
};
struct Map_08891c90 {
    char unk_00[24];
};
struct Queue_08891c90 {
    unsigned tail, head, capacity;
    int unk_0c;
    Map_08891c90 byKey;
    void **keys;
};
extern "C" Node_08891c90 *FUN_08891b40(Map_08891c90 *map, void * const &key);

extern "C" bool FUN_08891c90(Queue_08891c90 *self, void *const &item)
{
    Node_08891c90 *incoming = FUN_08891b40(&self->byKey, item);
    void *front = self->keys[self->head];
    Node_08891c90 *leaving = FUN_08891b40(&self->byKey, front);
    int at = incoming->slot;
    self->keys[self->tail] = item;
    leaving->slot = at;
    self->keys[at] = front;
    incoming->slot = self->tail;
    self->tail = (self->tail + 1) & (self->capacity - 1);
    self->head = (self->head + 1) & (self->capacity - 1);
    return true;
}
