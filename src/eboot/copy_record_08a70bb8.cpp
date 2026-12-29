/* LBPMATCH module=EBOOT.BIN start=0x08a70bb8 end=0x08a70c6c symbol=FUN_08a70bb8 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6), revised by the lane's reader (Claude Code, claude-opus-5-6); MATCH-PENDING matching idiom: the last three members have three pointer types and unk_d0 is copied last for the order of the loads; exact match verified; names and types await human review. */
#include "lbp/object_id_08a6e3ac.h"

/* Laid out like LinkObject (scene_object_08a31c54.h): the second and third id are its two ids, the last two pointers its
   two objects. */
struct Thing;
struct Record_08a70bb8 : PA_08a35074 {
    char unk_98[56];
    bool unk_d0;
    ObjectId unk_d4;
    ObjectId first_id;
    ObjectId second_id;
    void *unk_e0;
    PA_08a35074 *first;
    Thing *second;
};
extern "C" void FUN_08a372bc(Record_08a70bb8 *to, const Record_08a70bb8 *from, void *context);

extern "C" void FUN_08a70bb8(Record_08a70bb8 *to, const Record_08a70bb8 *from, void *context)
{
    FUN_08a372bc(to, from, context);
    to->unk_d4 = from->unk_d4;
    to->first_id = from->first_id;
    to->second_id = from->second_id;
    to->unk_e0 = from->unk_e0;
    to->first = from->first;
    to->second = from->second;
    to->unk_d0 = from->unk_d0;
}
