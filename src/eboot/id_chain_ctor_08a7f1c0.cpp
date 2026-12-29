/* LBPMATCH module=EBOOT.BIN start=0x08a7f1c0 end=0x08a7f3ac symbol=_ZN14Chain_08a7f1c0C1EiPK18ChainInfo_08a7f1c0i lang=c++ cc=gcc404xs-O3 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b24, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/scene_object_08a31c54.h"

struct ChainInfo_08a7f1c0 {
    int unk_00;
    int unk_04;
    const char *first;
    int count;                  /* of the names after the first */
    const char *rest[1];
};
struct Chain_08a7f1c0 : SceneObject {
    Chain_08a7f1c0(int id, const ChainInfo_08a7f1c0 *info, int type);
    virtual ~Chain_08a7f1c0();

    int unk_98;
    int count;
    NamedId_08a6e6a4 *members;
    int unk_a4;
};

Chain_08a7f1c0::Chain_08a7f1c0(int id, const ChainInfo_08a7f1c0 *info, int type)
    : SceneObject(id, type), unk_98(info->unk_00)
{
    count = info->count + 1;
    members = new NamedId_08a6e6a4[count];
    const char *const *rest = info->rest;
    members[0] = NamedId_08a6e6a4(info->first);
    for (int i = 1; i < count; ++i)
        members[i] = NamedId_08a6e6a4(rest[i - 1]);
    unk_a4 = info->unk_04;
}
