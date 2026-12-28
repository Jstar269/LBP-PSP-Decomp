/* LBPMATCH module=EBOOT.BIN start=0x08908504 end=0x089085d8 symbol=FUN_08908504 lang=c++ cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Claude Code, Claude Sonnet 5.6), in the form that fits the notes of wip/save_outfit_08908504.cpp; not compared with the retail code yet; names and types await human review. */
struct Stream_08908504;
extern "C" void FUN_0894b020(Stream_08908504 *stream) throw();
extern "C" void FUN_0894b568(Stream_08908504 *stream, const void *data, int size, int count);
struct Stream_08908504 {
    char unk_00[36];
};
struct Id_08908504 {
    int low;
    int high;
};
struct Record_08908504;
extern "C" void FUN_08908440(Record_08908504 *record, Stream_08908504 *stream);

extern "C" Stream_08908504 *FUN_08908504(int owner, const Id_08908504 *id, Record_08908504 **records)
{
    Stream_08908504 *stream = static_cast<Stream_08908504 *>(::operator new(sizeof(Stream_08908504)));
    FUN_0894b020(stream);
    int tag = 0x34534f43;
    FUN_0894b568(stream, &tag, 1, 4);
    int who = owner;
    FUN_0894b568(stream, &who, 4, 1);
    Id_08908504 copy;
    int high = id->high;
    int low = id->low;
    copy.high = high;
    copy.low = low;
    FUN_0894b568(stream, &copy, 8, 1);
    for (int i = 0; i < 12; i++)
        FUN_08908440(records[i], stream);
    return stream;
}
// Both halves of the id are read into locals before the copy is written: the loads then keep the order high, low.
