/* LBPMATCH module=EBOOT.BIN start=0x089eb734 end=0x089eb860 symbol=FUN_089eb734 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane lbp22sc, Gemini 4 Neon), after src/eboot/app_session_switch_089eb5a4.cpp; exact match verified; names and types await human review; MATCH-PENDING matching idiom: get() declared weak and left undefined (same as app_session_switch_089eb5a4.cpp). */
struct Thing_089eb734 { int pad; int kind; };
struct Session_089eb734 { int handle; };
class Ref_08804f3c {
public:
    typedef Thing_089eb734 *(Ref_08804f3c::*Bool)() const;
    ~Ref_08804f3c();
    Thing_089eb734 *get() const __attribute__((weak));
    operator Bool() const { return ptr ? &Ref_08804f3c::get : 0; }
    Thing_089eb734 *operator->() const { return ptr; }
private:
    Thing_089eb734 *ptr;
    int *count;
};
struct App_089eb734 { int pad[0x9c / 4]; Session_089eb734 session; };
extern "C" int DAT_08bf92f4;
extern "C" Ref_08804f3c FUN_088b4a5c(Session_089eb734 *session);
extern "C" void *FUN_08a9e838(unsigned size);
extern "C" void FUN_088c572c(void *obj, bool a1, bool a2);
extern "C" Ref_08804f3c FUN_0883bd5c(void *obj);
extern "C" int FUN_088b3e28(Session_089eb734 *session, const Ref_08804f3c &cur, const Ref_08804f3c &next);
extern "C" int FUN_089eb734(App_089eb734 *app, bool a1, bool a2)
{
    Ref_08804f3c ref = FUN_088b4a5c(&app->session);
    int kind = ref ? ref->kind : 0;
    if (DAT_08bf92f4 != 0)
        return 0;
    if (kind == 0 || kind == 16 || kind == 15 || kind == 8)
        return 0;
    void *obj = FUN_08a9e838(24);
    FUN_088c572c(obj, a1, a2);
    return FUN_088b3e28(&app->session, ref, FUN_0883bd5c(obj));
}
