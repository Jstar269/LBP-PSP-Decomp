/* LBPMATCH module=EBOOT.BIN start=0x08a9b400 end=0x08a9b4b0 symbol=FUN_08a9b400 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-s11, Claude Code, claude-opus-5-6); near miss, NOT exact; names and types await human review. */
#include "lbp/message_queue_08a9af1c.h"

extern "C" Message *FUN_08a9b400(Message *first, Message *last, Message *result)
{
    return ObjectVector<Message, void>::copy_backward(first, last, result);
}
// 44 words against 44, 11 differ, all in the member copy of the loop. Retail loads value (0(s2)) first, then kind and argument
// (12(s3), 16(s3)), and stores them in that order before it steps the pointers; here kind and argument come first and their
// base registers are the ones already stepped (0(s3), 4(s3)).
// Ruled out: for, while and count-down loops, decrement inside or outside the assignment, index forms, the id as a base class,
// eight type pairs for kind and argument, -O2, -O1, gcc404x, gcc402x.
// near miss from lane ad1227-s11 (unreviewed)
