/* LBPMATCH module=EBOOT.BIN start=0x088858f4 end=0x088859e4 symbol=FUN_088858f4 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Key_088858f4 {
    int first, second;
};
struct Node_088858f4 {
    char unk_00[24];
    int slot;
};
struct Map_088858f4 {
    char unk_00[24];
};
struct Queue_088858f4 {
    unsigned tail, head, capacity;
    int unk_0c;
    Map_088858f4 byKey;
    Key_088858f4 *keys;
};
extern "C" Node_088858f4 *FUN_0888542c(Map_088858f4 *map, Key_088858f4 const &key);

extern "C" bool FUN_088858f4(Queue_088858f4 *self, Key_088858f4 const &item)
{
    Node_088858f4 *incoming = FUN_0888542c(&self->byKey, item);
    Key_088858f4 front = self->keys[self->head];
    Node_088858f4 *leaving = FUN_0888542c(&self->byKey, front);
    self->keys[self->tail] = item;
    self->keys[incoming->slot] = front;
    leaving->slot = incoming->slot;
    incoming->slot = self->tail;
    self->tail = (self->tail + 1) & (self->capacity - 1);
    self->head = (self->head + 1) & (self->capacity - 1);
    return true;
}
