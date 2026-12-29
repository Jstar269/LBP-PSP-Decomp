/* LBPMATCH module=EBOOT.BIN start=0x08841ce0 end=0x08841e94 symbol=FUN_08841ce0 lang=c++ cc=gcc404xs-Os rodata=0x08bae0f4 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
#include "lbp/profile_ids_08841ce0.h"

extern "C" void FUN_08841ce0(Profile_08841aac *profile, ProfileIds_08841ce0 &ids,
                              unsigned &missing, bool stop)
{
    const ProfileSlot_08841aac &slot = profile->resource;
    unsigned count = profile->resource.data()->count_b;
    ids.clear();
    for (unsigned i = 0; i < count; ++i) {
        unsigned base = slot.offset(3);
        if (slot.data()->mask(i + base))
            ids.push_back(i + 1);
        else if (!missing) {
            missing = i + 1;
            if (stop)
                break;
        }
    }
}
