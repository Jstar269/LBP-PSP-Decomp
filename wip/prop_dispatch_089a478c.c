/* LBPMATCH module=EBOOT.BIN start=0x089a478c end=0x089a497c symbol=FUN_089a478c lang=c99 cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b03, Antigravity, Gemini 4 Helium), after src/eboot/prop_access_089a46d8.c; near miss, NOT exact. */

struct Prop_089a478c {
    unsigned id;
    unsigned b;
    float f;
};

struct SubFlags_089a478c {
    char pad_00[116];
    float f_74;
    int i_78;
    unsigned bit0 : 1;
    unsigned bit_rest : 31;
    float f_80;
    float f_84;
    float f_88;
    float f_8c;
    float f_90;
};

static inline void setFlag_089a478c(struct SubFlags_089a478c *s, unsigned val)
{
    s->bit0 = val != 0;
}

struct Obj_089a478c {
    char pad_00[149];
    unsigned char flag_95;
    char pad_96[462];
    struct SubFlags_089a478c sub;
};

void FUN_089a478c(struct Obj_089a478c *o, struct Prop_089a478c *p, int mode)
{
    _Bool set;

    if (mode == 2)
        return;
    set = mode == 0;
    switch (p->id) {
    case 2001:
        if (set)
            o->sub.i_78 = p->b;
        else
            p->b = o->sub.i_78;
        break;
    case 2002:
        if (set) {
            float v = p->f;
            o->sub.f_74 = v;
            o->sub.f_90 = v * v;
        } else {
            p->f = o->sub.f_74;
        }
        break;
    case 3001:
        if (set)
            setFlag_089a478c(&o->sub, p->b);
        else
            p->b = o->sub.bit0;
        break;
    case 4001:
        if (set)
            o->sub.f_80 = p->f;
        else
            p->f = o->sub.f_80;
        break;
    case 4002:
        if (set)
            o->sub.f_84 = p->f;
        else
            p->f = o->sub.f_84;
        break;
    case 4003:
        if (set)
            o->sub.f_88 = p->f;
        else
            p->f = o->sub.f_88;
        break;
    case 4004:
    case 6001:
    case 10008:
    case 29001:
        if (set)
            o->sub.f_8c = p->f;
        else
            p->f = o->sub.f_8c;
        break;
    case 8001:
        if (set) {
            float v = p->f;
            o->sub.f_74 = v;
            o->sub.f_90 = v * v;
        } else {
            p->f = o->sub.f_74;
        }
        break;
    case 9001:
        if (set)
            setFlag_089a478c(&o->sub, p->b);
        else
            p->b = o->sub.bit0;
        break;
    case 10004:
        if (set)
            o->sub.f_80 = p->f;
        else
            p->f = o->sub.f_80;
        break;
    case 27001:
        if (set)
            o->flag_95 = p->b != 1;
        else
            p->b = o->flag_95 == 0;
        break;
    case 30001:
        if (set)
            setFlag_089a478c(&o->sub, p->b);
        else
            p->b = o->sub.bit0;
        break;
    case 0x8ca1:
        if (set)
            setFlag_089a478c(&o->sub, p->b);
        else
            p->b = o->sub.bit0;
        break;
    }
}
// near miss from lane ad1227-b03 (unreviewed)
