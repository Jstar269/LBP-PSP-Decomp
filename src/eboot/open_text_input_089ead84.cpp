/* LBPMATCH module=EBOOT.BIN start=0x089ead84 end=0x089eaf88 symbol=FUN_089ead84 lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b09, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
#include "lbp/rd4b_dat08bf03b8.h"
#include "lbp/screen_layout.h"

/* What the keyboard dialog shows and where it leaves the text. */
struct InputField_089ead84 {
    int unk_00;
    int unk_04;
    int unk_08;
    int unk_0c;
    int unk_10;
    int unk_14;
    int unk_18;
    const unsigned short *title;
    const unsigned short *text;
    int text_length;
    unsigned short *result;
    int unk_2c;
    int result_size;
};
typedef void InputDone_089ead84();
struct InputRequest_089ead84 {
    virtual void destroy();
    virtual void release();
    int refs;
    int unk_08[12];
    int field_count;
    InputField_089ead84 *fields;
    int unk_40[2];
    InputDone_089ead84 *on_done;
    InputDone_089ead84 *on_cancel;
    int unk_50;
    int unk_54;

    void allocate(int count);
};
struct InputRef_089ead84;
struct App_089ead84;
extern "C" {
    void FUN_08a9e0c4(void *);
    void *FUN_08a9e824(unsigned size);
    void *memset(void *to, int value, unsigned size);
    int FUN_08ad3088(void *);
    int FUN_08ad2810(void *);
    void FUN_089242e4(InputRequest_089ead84 *made);
    void FUN_08924208(InputRequest_089ead84 *request);
    void FUN_08970e5c(LabelContext *resources, int *first, int *second);
    void FUN_089238fc(InputRef_089ead84 *request);
    int FUN_0896eebc(Dat08bf03b8 *channels, int, int);
    void FUN_08970494(Dat08bf03b8 *channels, int, int);
    extern int DAT_08bef8f4;
}
struct InputRef_089ead84 {
    InputRequest_089ead84 *request;

    explicit InputRef_089ead84(InputRequest_089ead84 *made) : request(made) {}
    ~InputRef_089ead84()
    {
        InputRequest_089ead84 *held = request;
        if (held) {
            FUN_08ad3088(&DAT_08bef8f4);
            int left = --held->refs;
            FUN_08ad2810(&DAT_08bef8f4);
            if (left == 0)
                held->release();
        }
    }
};

inline InputRequest_089ead84 *newRequest()
{
    InputRequest_089ead84 *made = static_cast<InputRequest_089ead84 *>(FUN_08a9e838(sizeof(InputRequest_089ead84)));
    FUN_089242e4(made);
    return made;
}

inline void InputRequest_089ead84::allocate(int count)
{
    if (fields) {
        FUN_08a9e0c4(fields);
        fields = 0;
    }
    field_count = count;
    fields = static_cast<InputField_089ead84 *>(FUN_08a9e824(count * sizeof(InputField_089ead84)));
    memset(fields, 0, field_count * sizeof(InputField_089ead84));
}

/* Opens the keyboard dialog with one field. */
extern "C" void FUN_089ead84(App_089ead84 *, const unsigned short *title, const unsigned short *text, int size,
                             InputDone_089ead84 *on_done, InputDone_089ead84 *on_cancel, int unk_54)
{
    InputRef_089ead84 request(newRequest());
    int first = 0;
    int second = 0;
    FUN_08924208(request.request);
    InputRequest_089ead84 *made = request.request;
    made->on_done = on_done;
    made->on_cancel = on_cancel;
    made->allocate(1);
    if (unk_54)
        request.request->unk_54 = unk_54;
    InputField_089ead84 *field = request.request->fields;
    FUN_08970e5c(DAT_08be85fc, &first, &second);
    field->unk_00 = 0;
    field->unk_14 = 1;
    field->result_size = size;
    field->unk_08 = first;
    field->unk_10 = second;
    field->title = title;
    field->text = text;
    field->text_length = size - 1;
    field->result = static_cast<unsigned short *>(FUN_08a9e824(field->text_length * 2));
    memset(field->result, 0, field->text_length * 2);
    FUN_089238fc(&request);
    if (!FUN_0896eebc(DAT_08bf03b8, 2, 3))
        FUN_08970494(DAT_08bf03b8, 2, 3);
    DAT_08bf03b8->unk_88 = 1;
}
