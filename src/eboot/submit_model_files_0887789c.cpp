/* LBPMATCH module=EBOOT.BIN start=0x0887789c end=0x08877b38 symbol=FUN_0887789c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b13, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile state word; the size read into a local before the buffer; get() declared weak and left undefined, because its address is only tested; names and types await human review. */
#include "lbp/model_request_0887789c.h"

extern "C" {
unsigned FUN_08aaa110(void *content);
void FUN_08921788(void *writer);
void FUN_08921a38(void *writer);
void FUN_089218fc(void *writer, char *buffer, unsigned size);
void FUN_08aaa188(void *content, void *writer);
void FUN_0892194c(void *writer);
void FUN_089377f0(FileTaskRef *);
void FUN_08877f30();
void FUN_08877198();
void FUN_088771e8();
void FUN_088781c0();
void FUN_08877dc4();
void FUN_08877b38();
}
struct Writer_0887789c {
    int unk_00[7];
    Writer_0887789c() { FUN_08921788(this); }
    ~Writer_0887789c() { FUN_08921a38(this); }
};

extern "C" void FUN_0887789c(ModelRequest *self)
{
    if (!self->state) {
        self->start();
        if (self->model) {
            void *content = self->model.ptr->payload;
            self->bufferSize = FUN_08aaa110(content);
            self->buffer = new char[self->bufferSize];
            Writer_0887789c writer;
            FUN_089218fc(&writer, self->buffer, self->bufferSize);
            FUN_08aaa188(content, &writer);
            FUN_0892194c(&writer);
            FileTaskRef task;
            FUN_0883b1bc(&task);
            unsigned size = self->bufferSize;
            task.p->unk_2c = (int)self->buffer;
            task.p->unk_28 = size;
            task.p->flags |= 6;
            task.p->callback = FUN_08877f30;
            task.p->onData = FUN_08877198;
            task.p->onFinish = FUN_088771e8;
            task.p->owner = self;
            task.p->context = self;
            retainOwner(self);
            FUN_08882c5c();
            FUN_0893773c(&task);
        } else if (self->source) {
            unsigned length = self->source.p->length;
            const char *text = self->source.p->text;
            self->copy = new char[length];
            memcpy(self->copy, text, length);
            FileTaskRef task;
            FUN_0883b1bc(&task);
            task.p->unk_2c = (int)self->copy;
            task.p->unk_28 = length;
            task.p->callback = FUN_088781c0;
            task.p->flags = (task.p->flags | 1) & ~0x600;
            task.p->onData = FUN_08877dc4;
            task.p->onFinish = FUN_08877b38;
            task.p->owner = self;
            task.p->context = self;
            retainOwner(self);
            FUN_08882c5c();
            FUN_089377f0(&task);
        }
    }
}
