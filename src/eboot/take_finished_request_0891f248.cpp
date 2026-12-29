/* LBPMATCH module=EBOOT.BIN start=0x0891f248 end=0x0891f3d0 symbol=FUN_0891f248 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m09, Claude Code, claude-opus-5-6); exact match verified; MATCH-PENDING matching idiom: volatile job pointer and error word (their load and store stay out of the delay slots); names and types await human review. */
#include "lbp/rd1c_rbtree.h"

struct Cache_0891f248;

/* A place in a cached file. */
struct Place_0891f248 {
    Cache_0891f248 *cache;
    Cache_0891f248 *file;
    const void *part;
    long long position;
    int unk_18;

    void clear()
    {
        file = 0;
        part = 0;
        position = 0;
        unk_18 = -1;
    }
};

struct Part_0891f248 {
    int unk_00[2];
    unsigned size;
};

struct File_0891f248 {
    int unk_00[4];
    int users;
    char unk_14[140];
    RbTree parts;
};

struct Job_0891f248 {
    int kind;
    volatile int error;                    /* another thread waits for it */
    int unk_08[2];
    Place_0891f248 place;
    int unk_30[4];
    long long size;
};

struct Request_0891f248 {
    char unk_00[36];
    Job_0891f248 *volatile job;
};

struct NextCache_0891f248 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void take(Request_0891f248 *);
};

struct Cache_0891f248 {
    char unk_00[180];
    NextCache_0891f248 *next;
    char unk_b8[88];
    int lock;
    char unk_114[144];
    RbTree files;
    int unk_1bc;
};

extern "C" {
    void FUN_08ad3088(int *);
    void FUN_08ad2810(int *);
    int *FUN_0891e2ec(Cache_0891f248 *, Request_0891f248 *, Cache_0891f248 **, const void **);
    File_0891f248 **FUN_0891e224(RbTree *, Cache_0891f248 **);
    Part_0891f248 **FUN_0891edf8(RbTree *, const void **);
}

/* Answers a request from the cache when the file is there; else hands it on. */
extern "C" void FUN_0891f248(Cache_0891f248 *self, Request_0891f248 *request)
{
    Job_0891f248 *job = request->job;
    Cache_0891f248 *file = 0;
    const void *part = 0;
    FUN_08ad3088(&self->lock);
    bool found = FUN_0891e2ec(self, request, &file, &part) != &self->unk_1bc;
    if (found) {
        ++(*FUN_0891e224(&self->files, &file))->users;
        job->place.clear();
        job->place.file = file;
        job->place.part = part;
        job->place.cache = self;
        job->size = (*FUN_0891edf8(&(*FUN_0891e224(&self->files, &file))->parts, &part))->size;
        job->error = 0;
    }
    FUN_08ad2810(&self->lock);
    if (found)
        return;
    job = request->job;
    if (job->kind == 16 && job->place.cache == 0 && job->place.file == self)
        job->error = 0;
    else if (self->next)
        self->next->take(request);
}
