/* LBPMATCH module=EBOOT.BIN start=0x08a55c8c end=0x08a55f00 symbol=FUN_08a55c8c lang=c++ cc=gcc404xs-O2 */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p21, Claude Code, claude-opus-5-6); joined in ad1229-prd4/join by Codex GPT-6; exact match verified; names and types await human review. MATCH-PENDING matching idiom: the six floats at +0x54 split into arrays of three and two and a single one (their loads and stores keep this order; two arrays of three are 18 words off). */
extern "C" void *memcpy(void *, const void *, unsigned);
void *operator new(unsigned size);
void *operator new[](unsigned size);
struct Point_08a55c8c { float x, y, z, w; Point_08a55c8c() {} };
struct PointsData_08a55c8c {
    float unk_00[3];
    float unk_0c;
    float unk_10[4];
    unsigned short count, unk_22;
    Point_08a55c8c *points;
};
struct Points_08a55c8c : PointsData_08a55c8c {
    Points_08a55c8c()
    {
        unk_00[0] = 0.0f; unk_00[1] = 0.0f; unk_00[2] = 0.0f;
        unk_10[0] = 0.0f; unk_10[1] = 0.0f; unk_10[2] = 0.0f; unk_10[3] = 0.0f;
        count = 0; unk_22 = 0; points = 0;
    }
    Points_08a55c8c &operator=(const Points_08a55c8c &other)
    {
        PointsData_08a55c8c::operator=(other);
        if (other.count) {
            points = new Point_08a55c8c[other.count];
            memcpy(points, other.points, other.count * sizeof(Point_08a55c8c));
        } else {
            points = 0;
        }
        return *this;
    }
};
struct Text_08a55c8c {
    char text[80];
    Text_08a55c8c &operator=(const Text_08a55c8c &other)
    {
        __builtin_memcpy(text, other.text, sizeof(text));
        return *this;
    }
};

struct Record_08a55c8c {
    Points_08a55c8c *points_00;
    Text_08a55c8c text_04;
    float unk_54[3], unk_60[2], unk_68;
    float unk_6c;
    int unk_70;
    void reset()
    {
        points_00 = 0; unk_6c = 0.0f; unk_70 = 0;
        unk_54[0] = 0.0f; unk_54[1] = 0.0f; unk_54[2] = 0.0f;
        unk_60[0] = 0.0f; unk_60[1] = 0.0f; unk_68 = 0.0f;
        text_04.text[0] = 0;
    }
    Record_08a55c8c(const Record_08a55c8c &other)
    {
        reset();
        text_04 = other.text_04;
        unk_54[0] = other.unk_54[0]; unk_54[1] = other.unk_54[1]; unk_54[2] = other.unk_54[2];
        unk_60[0] = other.unk_60[0]; unk_60[1] = other.unk_60[1]; unk_68 = other.unk_68;
        unk_6c = other.unk_6c;
        unk_70 = other.unk_70;
        if (other.points_00) {
            points_00 = new Points_08a55c8c;
            *points_00 = *other.points_00;
        } else {
            points_00 = 0;
        }
    }
};

extern "C" Record_08a55c8c FUN_08a55c8c(const Record_08a55c8c &source) { return Record_08a55c8c(source); }
