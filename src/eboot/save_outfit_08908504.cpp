/* LBPMATCH module=EBOOT.BIN start=0x08908504 end=0x089085d8 symbol=FUN_08908504 lang=c++ cc=gcc402x-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m03, Antigravity, Gemini 4 Helium); MATCH-PENDING matching idiom: the id is copied through two locals, the second word first; exact match verified; names and types await human review. */
#include "lbp/rd4d_intpair.h"
struct Stream_08908504;
extern "C" void FUN_0894b020(Stream_08908504 *stream) throw();
extern "C" void FUN_0894b568(Stream_08908504 *stream, const void *data, int size, int count);
struct Stream_08908504 {
    char unk_00[36];
};
struct Record_08908504;
extern "C" void FUN_08908440(Record_08908504 *record, Stream_08908504 *stream);

/* Writes an outfit: the tag "COS4", the owner, the id and the twelve records. */
extern "C" Stream_08908504 *FUN_08908504(int owner, const Rd4dIntPair *id, Record_08908504 **records)
{
    Stream_08908504 *stream = static_cast<Stream_08908504 *>(::operator new(sizeof(Stream_08908504)));
    FUN_0894b020(stream);
    int tag = 0x34534f43;
    FUN_0894b568(stream, &tag, 1, 4);
    int who = owner;
    FUN_0894b568(stream, &who, 4, 1);
    int second = id->second;
    int first = id->first;
    Rd4dIntPair copy;
    copy.second = second;
    copy.first = first;
    FUN_0894b568(stream, &copy, 8, 1);
    for (int i = 0; i < 12; i++)
        FUN_08908440(records[i], stream);
    return stream;
}
