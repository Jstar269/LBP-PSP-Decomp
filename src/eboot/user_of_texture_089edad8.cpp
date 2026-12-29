/* LBPMATCH module=EBOOT.BIN start=0x089edad8 end=0x089edb64 symbol=FUN_089edad8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/texture_files_089edad8.h"

extern "C" RbNode *FUN_089eda78(RbTree *users, const unsigned &texture);

extern "C" TextureUser_089edad8 *FUN_089edad8(unsigned texture)
{
    RbNode *found = FUN_089eda78(&DAT_08bf3724, texture);
    TextureUser_089edad8 *user = 0;
    if (found != &DAT_08bf3724.header)
        user = static_cast<UserNode_089edad8 *>(found)->user;
    fileOf(texture);
    return user;
}
