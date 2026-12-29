/* LBPMATCH module=EBOOT.BIN start=0x0883c95c end=0x0883cc1c symbol=FUN_0883c95c lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b01, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/serial_stream.h"

/* A record that starts like the one 0x0883c870 writes, with four byte arrays; two of them have a second size that counts instead when it isn't zero. */
struct Record_0883c95c {
    char unk_00[32];
    int size;
    void *data;
    int first_size, first_packed;
    void *first;
    int second_size, second_packed;
    void *second;
    char unk_40[20];
    int third_size;
    void *third;
    int fourth_size;
    void *fourth;
};

extern "C" void FUN_0883c870(void *self, SerialStream *s, int tag, Record_0883c95c *record, int arg);
extern "C" void FUN_0895541c(SerialStream *s);

/* The same steps as SerialStream::put, with the two updates written out. */
static inline void put_int(SerialStream *s, int v)
{
    SerialCursor *c = s->cursor;
    if (!FUN_08954cc4(c->mode))
        __builtin_memcpy(c->ptr, &v, 4);
    c->ptr += 4;
    c->count += 4;
}

extern "C" void FUN_0883c95c(void *self, SerialStream *s, Record_0883c95c *b, int arg)
{
    FUN_0883c870(self, s, 0x4d5a5045, b, arg);
    put_int(s, b->size);
    FUN_08954e6c(s->cursor, b->data, 1, b->size);

    int size = b->first_size;
    int packed = b->first_packed;
    put_int(s, size);
    put_int(s, packed);
    FUN_08954e6c(s->cursor, b->first, 1, packed ? packed : size);

    size = b->second_size;
    packed = b->second_packed;
    put_int(s, size);
    put_int(s, packed);
    FUN_08954e6c(s->cursor, b->unk_40, 1, 20);
    FUN_08954e6c(s->cursor, b->second, 1, packed ? packed : size);

    put_int(s, b->third_size);
    FUN_08954e6c(s->cursor, b->third, 1, b->third_size);
    put_int(s, b->fourth_size);
    FUN_08954e6c(s->cursor, b->fourth, 1, b->fourth_size);
    FUN_0895541c(s);
}
