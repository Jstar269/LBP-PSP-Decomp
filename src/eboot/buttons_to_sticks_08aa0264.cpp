/* LBPMATCH module=EBOOT.BIN start=0x08aa0264 end=0x08aa0424 symbol=FUN_08aa0264 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
typedef float (*Curve_08aa0264)(int step, int unk_08, float unk_00, float unk_04);

/* One response curve of the pad directions and what it is called with. */
struct Response_08aa0264 {
    float unk_00, unk_04;
    int unk_08;
    Curve_08aa0264 curve;

    float at(int step) const { return curve(step, unk_08, unk_00, unk_04); }
};

struct PadState_08aa0264 {
    int unk_00;
    unsigned buttons;
    int unk_08[20];
    float first_x, first_y;
    float second_x, second_y;
    int unk_68[22];
    int steps_up, steps_down, steps_left, steps_right;
};

extern bool DAT_08bf9330;
extern Response_08aa0264 DAT_08bdc494[4];

/* Turns the held direction buttons into two pairs of stick values, by the number of calls each has been held for. */
extern "C" void FUN_08aa0264(PadState_08aa0264 *self)
{
    if (!DAT_08bf9330)
        return;
    self->second_y = 0;
    self->second_x = 0;
    if (self->buttons & 0x10) {
        self->first_y = DAT_08bdc494[1].at(self->steps_up);
        self->second_y = DAT_08bdc494[3].at(self->steps_up);
        ++self->steps_up;
    } else {
        self->steps_up = 0;
    }
    if (self->buttons & 0x40) {
        self->first_y = -DAT_08bdc494[1].at(self->steps_down);
        self->second_y = -DAT_08bdc494[3].at(self->steps_down);
        ++self->steps_down;
    } else {
        self->steps_down = 0;
    }
    if (self->buttons & 0x20) {
        self->first_x = DAT_08bdc494[0].at(self->steps_right);
        self->second_x = DAT_08bdc494[2].at(self->steps_right);
        ++self->steps_right;
    } else {
        self->steps_right = 0;
    }
    if (self->buttons & 0x80) {
        self->first_x = -DAT_08bdc494[0].at(self->steps_left);
        self->second_x = -DAT_08bdc494[2].at(self->steps_left);
        ++self->steps_left;
    } else {
        self->steps_left = 0;
    }
}
