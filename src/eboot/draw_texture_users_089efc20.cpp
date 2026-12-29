/* LBPMATCH module=EBOOT.BIN start=0x089efc20 end=0x089efc90 symbol=FUN_089efc20 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/texture_files_089edad8.h"

extern "C" void FUN_089ef61c(TextureUser_089edad8 *user, void *canvas, int pass);
extern "C" const RbNode *FUN_08b898a0(const RbNode *node);

extern "C" void FUN_089efc20(void *canvas, int pass)
{
    const UserNode_089edad8 *end = static_cast<const UserNode_089edad8 *>(&textureUsers().header);
    const UserNode_089edad8 *it = static_cast<const UserNode_089edad8 *>(textureUsers().header.left);
    for (; it != end; it = static_cast<const UserNode_089edad8 *>(FUN_08b898a0(it)))
        FUN_089ef61c(it->user, canvas, pass);
}
