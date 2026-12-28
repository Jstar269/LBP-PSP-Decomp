/* LBPMATCH module=EBOOT.BIN start=0x0887f75c end=0x0887f7e0 symbol=FUN_0887f75c lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s02, Claude Code, Claude Sonnet 5.6); exact match verified; names and types await human review. */
struct Source_0887f75c {
    char unk_00[204];
    int width;
    int chroma_width;
    int height;
    int *direct;
    int *data;
};
struct Target_0887f75c {
    char unk_00[52];
    int *direct;
    int direct_width;
    char unk_3c[4];
    int *luma;
    int *first_chroma;
    int *second_chroma;
    int luma_width;
    int height;
    int chroma_width;
};
struct Obj_0887f75c {
    char unk_00[32];
    Source_0887f75c *source;
    char unk_24[4];
    Target_0887f75c *target;
};

extern "C" bool FUN_0887f75c(Obj_0887f75c *self)
{
    Source_0887f75c *source = self->source;
    if (source->direct) {
        self->target->direct = source->direct;
        self->target->direct_width = source->width;
    } else if (source->data) {
        Target_0887f75c *target = self->target;
        target->luma = source->data;
        target->luma_width = source->width;
        target->chroma_width = source->chroma_width;
        target->first_chroma = source->data + source->width;
        target->height = source->height;
        target->second_chroma = source->data + (source->chroma_width + source->width);
    }
    return true;
}
