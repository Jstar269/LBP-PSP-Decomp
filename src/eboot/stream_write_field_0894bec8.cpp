/* LBPMATCH module=EBOOT.BIN start=0x0894bec8 end=0x0894c0c4 symbol=FUN_0894bec8 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p37, Codex, gpt-6.3-astra, reviewed and revised in ad1229-prd1/join by Codex GPT-6); exact match verified; MATCH-PENDING matching idiom: bit-width scans retained although the resulting index is unused; names and types await human review. */
#include "lbp/output_stream_0894b890.h"
#include "lbp/rd1c_rbtree.h"
#include "lbp/field_event_0894bec8.h"

struct MapNode_0894bec8 : RbNode {
    unsigned key;
    int value;
};

extern RbTree DAT_08bef988;
extern "C" {
    RbNode *FUN_08839b40(RbTree *map, const unsigned int *key);
}

static inline RbNode *findField(unsigned key)
{
    return FUN_08839b40(&DAT_08bef988, &key);
}

extern "C" void FUN_0894bec8(Field_0894bec8 *field, Buffer_08906050 *out, int swap)
{
    if (findField(field->key) == &DAT_08bef988.header) {
        return;
    }
    int val = static_cast<MapNode_0894bec8 *>(findField(field->key))->value;
    if (field->mode == 1) {
        val -= (field->offset - field->offset % (unsigned int)field->step);
    }
    int step = field->step;
    int adjust = step - 1;
    if (val < 0) adjust = 1 - step;
    val = (val + adjust) / step;
    // Both scans survive in this build even though the bit index is not consumed.
    int bit;
    if (field->mode == 1) {
        int mag = val < -val ? -val : val;
        for (bit = 30; bit >= 0; --bit) {
            if ((mag >> bit) & 1) {
                break;
            }
        }
    } else {
        for (bit = 31; bit >= 0; --bit) {
            if ((val >> bit) & 1) {
                break;
            }
        }
    }
    const char *src = reinterpret_cast<const char *>(&val);
    if (swap == 1) {
        val = swapWord_0894b890(val);
        FUN_089218b4(out, field->offset, 0);
        unsigned int w = field->width;
        src = reinterpret_cast<const char *>(&val) + 4 - w;
        out->write(src, w);
    } else {
        FUN_089218b4(out, field->offset, 0);
        out->write(src, field->width);
    }
}
