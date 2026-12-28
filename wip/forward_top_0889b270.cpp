/* LBPMATCH module=EBOOT.BIN start=0x0889b270 end=0x0889b354 symbol=FUN_0889b270 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m02, Claude Code, Claude Sonnet 5.6); near miss, NOT exact; names and types await human review. */
struct Screen_0889b270 {
    int unk_00;
    int kind;
};
extern "C" void FUN_0889aa54(Screen_0889b270 *, int);

struct Stack_0889b270 {
    Screen_0889b270 **begin;
    Screen_0889b270 **end;
    bool empty() const { return begin == end; }
    int size() const { return end - begin; }
    Screen_0889b270 *top() const { return empty() || !size() ? 0 : *begin; }
};
extern Stack_0889b270 *DAT_08bee224;

extern "C" void FUN_0889b270(bool quick)
{
    while (DAT_08bee224->top()) {
        if (DAT_08bee224->top()->kind == 2)
            FUN_0889aa54(DAT_08bee224->top(), 3);
        else if (quick)
            FUN_0889aa54(DAT_08bee224->top(), 4);
        else
            FUN_0889aa54(DAT_08bee224->top(), 5);
        return;
    }
}
// 54 of 57 words at best: retail re-evaluates top() inside a while loop whose test reads *begin;
// ours either folds the tests away or leaves the loop head out.
// Ruled out: empty()/size()/top() forms with if, while and for.
// near miss from lane ad1227-m02 (unreviewed)
