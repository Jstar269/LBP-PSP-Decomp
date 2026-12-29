/* LBPMATCH module=EBOOT.BIN start=0x08a309a4 end=0x08a30a1c symbol=FUN_08a309a4 lang=c++ cc=gcc404xs-O2 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Node_08a309a4 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void update();
    int unk_04;
    float value;            /* +0x08 */
};

struct Blend_08a309a4 : Node_08a309a4 {
    Node_08a309a4 *first;   /* +0x0c */
    Node_08a309a4 *second;  /* +0x10 */
    float weight;           /* +0x14: share of the second */
};

static inline float mix(float a, float b, float weight) { return a * (1.0f - weight) + b * weight; }

extern "C" void FUN_08a309a4(Blend_08a309a4 *self)
{
    self->first->update();
    self->second->update();
    self->value = mix(self->first->value, self->second->value, self->weight);
}
