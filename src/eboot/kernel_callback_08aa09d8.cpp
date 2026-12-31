/* LBPMATCH module=EBOOT.BIN start=0x08aa09d8 end=0x08aa0a78 symbol=FUN_08aa09d8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s12, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/kernel_objects_08aa09d8.h"
extern "C" {
#include "lbp/owned_string.h"
}

struct CallbackArguments_08aa09d8 {
    int a, b, c;
};

struct CallbackEntry_08aa09d8 {
    int id;
    int unk_04;
    CallbackArguments_08aa09d8 *arguments;
};

extern "C" {
    void FUN_08a9d390(OwnedString *made, int value);
    void FUN_08a9bff8(OwnedString *text);
    void FUN_08a9b810(CallbackEntry_08aa09d8 *made, int id, int unk_04, CallbackArguments_08aa09d8 *arguments);
    void FUN_08a9b784(void *queue, const CallbackEntry_08aa09d8 *entry);
    void FUN_08a9b0c8(void *queue);
}

struct Text_08aa09d8 : OwnedString {
    Text_08aa09d8(int value) { FUN_08a9d390(this, value); }
    ~Text_08aa09d8() { FUN_08a9bff8(this); }
};

struct Entry_08aa09d8 : CallbackEntry_08aa09d8 {
    Entry_08aa09d8(int id, int second, CallbackArguments_08aa09d8 *arguments) { FUN_08a9b810(this, id, second, arguments); }
};

/* Hands the number and the three arguments of a callback to the queue object (its two functions are not read yet). */
extern "C" int FUN_08aa09d8(int id, int a, int b, int c)
{
    CallbackArguments_08aa09d8 arguments;
    arguments.a = a;
    arguments.b = b;
    arguments.c = c;
    KernelObjects_08aa09d8 *objects = DAT_08bf9350;
    void *queue = objects->queue;
    {
        Text_08aa09d8 text(id);
    }
    Entry_08aa09d8 entry(id, 0, &arguments);
    FUN_08a9b784(queue, &entry);
    FUN_08a9b0c8(objects->queue);
    return 0;
}
