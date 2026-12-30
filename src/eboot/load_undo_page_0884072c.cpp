/* LBPMATCH module=EBOOT.BIN start=0x0884072c end=0x08840a70 symbol=FUN_0884072c lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); MATCH-PENDING matching idiom: second unused path view and callback retain order; shared types by ad1229-prd1, Codex GPT-6; exact match verified; names and types await human review. */
#include "lbp/pooled_io_0883ada4.h"
#include "lbp/undo_menu_0883e504.h"
#include "lbp/resource_slot.h"
#include "lbp/path_hash.h"

struct Payload_0884072c {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void set(void *, unsigned);
    int unk_04[2];
    void (*first)();
    void (*second)();
};
#include "lbp/movie_manager.h"

extern ObjectPool<Job_0883ada4> DAT_08beda98;
extern "C" {
    int FUN_08ba0868(char *, unsigned, const char *, ...);
    SlotResource *FUN_08aaa70c(void *, const unsigned &);
    ResourceSlot FUN_0884056c(const TextView &);
    void FUN_0884028c();
    void FUN_088402bc();
    void FUN_088402e8(const Counted<Job_0883ada4> &, void *);
    Manager_0895a8c4 *FUN_0895a96c();
    void *FUN_089593e8(MovieHeap_089593e8 *, unsigned, unsigned);
    int FUN_08926514(void *, void *, unsigned, void *, unsigned);
}

extern "C" void FUN_0884072c(Page_0883e504 *page)
{
    // The listing measures the stack buffer twice before formatting the path. Its initial contents need review.
    char path[80];
    unsigned key = FUN_08a9d790(TextView(path));
    ignore(TextView(path));
    FUN_08ba0868(path, sizeof(path), "memstick_profile/undoredo/bs%2.2X.lbf", page->id);
    ResourceSlot old(FUN_08aaa70c(DAT_08be84a8, key));
    {
        TextView fileName(path);
        const ResourceSlot &resource = FUN_0884056c(fileName);
        assignResource(&page->owned, resource.ptr);
    }
    SlotResource *resource = page->owned;
    resource->unk_0c = 10;
    Payload_0884072c *payload = static_cast<Payload_0884072c *>(resource->payload);
    payload->first = FUN_0884028c;
    payload->second = FUN_088402bc;
    unsigned capacity = page->capacity;
    void *buffer = FUN_089593e8(FUN_0895a96c()->unk_54, capacity, 16);
    payload->set(buffer, page->capacity);
    Counted<Job_0883ada4> job = takePooled(DAT_08beda98);
    FUN_0883ada4(job.p, page->buffer, page->length);
    job.p->capacity = page->capacity;
    job.p->callback = FUN_088402e8;
    job.p->owner = page;
    job.p->destination = buffer;
    job.p->result = FUN_08926514(DAT_08bedb18, job.p->source, job.p->size, buffer, job.p->capacity);
    if (job.p->callback) {
        Counted<Job_0883ada4> held;
        FUN_08ad3088(&DAT_08bef8f4);
        ++job.p->refs;
        FUN_08ad2810(&DAT_08bef8f4);
        held.p = job.p;
        job.p->callback(held, job.p->owner);
    }
}
