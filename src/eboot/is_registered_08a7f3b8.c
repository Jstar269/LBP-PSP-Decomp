/* LBPMATCH module=EBOOT.BIN start=0x08a7f3b8 end=0x08a7f43c symbol=FUN_08a7f3b8 lang=c99 cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/digest_pool_08a6ee68.h"
#include "lbp/global_08a50fbc.h"

struct Entry_08a7f3b8;
extern struct DigestPool DAT_08bf71f0;
extern struct Entry_08a7f3b8 *FUN_08a51e74(struct Global_08a50fbc *world, unsigned key);
extern void FUN_08a4b074(struct Entry_08a7f3b8 *entry, struct ContentHash *digest);
extern unsigned char *FUN_08a6f0e0(struct DigestPool *pool, const struct ContentHash *digest);

unsigned char FUN_08a7f3b8(unsigned id)
{
    if (id != 0xffffffffu) {
        struct Entry_08a7f3b8 *entry = FUN_08a51e74(FUN_08a50fbc(), id);
        if (entry) {
            struct ContentHash digest;
            FUN_08a4b074(entry, &digest);
            if (FUN_08a6f0e0(&DAT_08bf71f0, &digest))
                return 1;
        }
    }
    return 0;
}
