/* LBPMATCH module=EBOOT.BIN start=0x08888634 end=0x0888880c symbol=FUN_08888634 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b06, Antigravity, Gemini 4 Helium, revised by Claude Code, Claude Opus 5.6); exact match verified; names and types await human review. */
struct Input_08888634;
struct Output_08888634;
struct Reader_08888634;
struct Writer_08888634;
struct Stream_08888634;

extern "C" {
    void *memcpy(void *to, const void *from, unsigned size);
    void *memset(void *to, int value, unsigned size);
    int FUN_089ea5c8(int arg);
    void FUN_08873454(Output_08888634 *output);
    void FUN_0894f72c(Reader_08888634 *reader);
    void FUN_0894f7c0(Reader_08888634 *reader);
    void FUN_0894ce70(Reader_08888634 *reader, Input_08888634 *input);
    void FUN_0894f450(Reader_08888634 *reader, const char *extension, unsigned arg, const char *name, bool flag);
    Stream_08888634 *FUN_0894cea4(Reader_08888634 *reader, int index);
    void FUN_0894a8d8(Stream_08888634 *stream);
    void FUN_0894c154(Stream_08888634 *stream, Writer_08888634 *writer, int arg);
    void FUN_08921788(Writer_08888634 *writer);
    void FUN_08921a38(Writer_08888634 *writer);
    void FUN_089218fc(Writer_08888634 *writer, void *to, unsigned size);
    void FUN_0892194c(Writer_08888634 *writer);
}

/* File name extensions, the first two ".lbf" and ".cbf". */
extern const char *DAT_08bdbdd8[];

struct Input_08888634 {
    Input_08888634();
    virtual ~Input_08888634();
    virtual void resize(unsigned size);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void *data();
    int unk_04[3];
};

struct Output_08888634 {
    Output_08888634(unsigned size);
    virtual ~Output_08888634();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *data();
    int unk_04[16];
};

/* The object of the constructor 0x08921788; its fourth word is the number of bytes written. */
struct Writer_08888634 {
    int unk_00[3];
    unsigned size;
    int unk_10[3];

    Writer_08888634() { FUN_08921788(this); }
    ~Writer_08888634() { FUN_08921a38(this); }
};

struct Reader_08888634 {
    int unk_00[25];

    Reader_08888634() { FUN_0894f72c(this); }
    ~Reader_08888634() { FUN_0894f7c0(this); }
};

struct Stream_08888634 {
    ~Stream_08888634() { FUN_0894a8d8(this); }
};

/* A counted reference to the finished buffer. */
struct OutputRef_08888634 {
    Output_08888634 *object;
    OutputRef_08888634(Output_08888634 *made) : object(made) {}
    ~OutputRef_08888634();
};

extern "C" OutputRef_08888634 FUN_08888634(const void *data, unsigned arg, const char *name, unsigned size)
{
    Input_08888634 *input = new Input_08888634;
    input->resize(size);
    memcpy(input->data(), data, size);
    input->v4();

    Reader_08888634 reader;
    FUN_0894ce70(&reader, input);
    delete input;
    FUN_0894f450(&reader, DAT_08bdbdd8[FUN_089ea5c8(0)], arg, name, true);

    Stream_08888634 *stream = FUN_0894cea4(&reader, 0);
    Writer_08888634 writer;
    FUN_0894c154(stream, &writer, 0);

    unsigned length = writer.size;
    Output_08888634 *output = new Output_08888634(length);
    void *to = output->data();
    memset(to, 0, length);
    FUN_089218fc(&writer, to, length);
    FUN_0894c154(stream, &writer, 0);
    FUN_0892194c(&writer);
    delete stream;
    FUN_08873454(output);
    return OutputRef_08888634(output);
}
