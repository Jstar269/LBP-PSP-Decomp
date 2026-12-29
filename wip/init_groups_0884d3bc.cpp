/* LBPMATCH module=EBOOT.BIN start=0x0884d3bc end=0x0884d404 symbol=_ZN15Groups_0884d3bcC1Ev lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p13, Codex, gpt-6.3-astra); near miss, NOT exact; names and types await human review. */
struct Group_0884d3bc {
    int capacity;
    void *first, *last;
    Group_0884d3bc() { first = 0; last = 0; }
};
struct Groups_0884d3bc {
    int unk_00, unk_04;
    Group_0884d3bc first, second;
    bool flag;
    char pad_21[19];
    Group_0884d3bc third;
    Groups_0884d3bc();
};

Groups_0884d3bc::Groups_0884d3bc()
{
    unk_00 = 0;
    unk_04 = 0;
    third.capacity = second.capacity = 4;
    first.capacity = 1;
    flag = false;
}

// Near miss. Same size. The third pair of zero stores and the capacity constants are scheduled differently.
// Varied pointer and integer fields, initialization lists, chained assignments and store order.
// near miss from lane ad1229-p13 (unreviewed)
