/* LBPMATCH module=EBOOT.BIN start=0x0887ef10 end=0x0887ef4c symbol=FUN_0887ef10 lang=c++ lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p12, Codex, gpt-6.3-astra); exact match verified; names and types await human review. */
struct Task_0887ef10 {
    char storage[688];
    Task_0887ef10(const char *name);
};
extern "C" void FUN_088625e8(Task_0887ef10 *, const char *);

inline Task_0887ef10::Task_0887ef10(const char *name)
{
    FUN_088625e8(this, name);
}

extern "C" Task_0887ef10 *FUN_0887ef10()
{
    return new Task_0887ef10("svo login");
}
