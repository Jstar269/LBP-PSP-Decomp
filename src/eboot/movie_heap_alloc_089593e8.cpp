/* LBPMATCH module=EBOOT.BIN start=0x089593e8 end=0x0895945c symbol=FUN_089593e8 lang=c++ cc=gcc404xs-Os lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed in ad1229-prd1/join by Codex GPT-6); exact match verified; names and types await human review. */
struct MovieHeap_089593e8 {
    struct Allocator {
        virtual void *allocate(unsigned size, unsigned alignBits, int, int);
    };
    int unk_00;
    Allocator *heap;
};

extern "C" void edram_info_get(const char *message, int, int);

extern "C" void *FUN_089593e8(MovieHeap_089593e8 *self, unsigned size, unsigned alignment)
{
    unsigned bits = (31 - __builtin_clz(alignment)) & 31;
    void *ptr = 0;
    if (size) {
        ptr = self->heap->allocate(size, bits, 0, 0);
        if (!ptr)
            edram_info_get("Out of MovieHeap memory error", 127, 1);
    }
    return ptr;
}
