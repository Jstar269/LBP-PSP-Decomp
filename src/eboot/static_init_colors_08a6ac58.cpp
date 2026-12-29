/* LBPMATCH module=EBOOT.BIN start=0x08a6ac58 end=0x08a6adf4 symbol=_Z41__static_initialization_and_destruction_0ii lang=c++ cc=gcc404xs-O2 bss=0x08bf7128 lits=pool */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-b10, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. MATCH-PENDING matching idiom: dyn() keeps the initialisers dynamic, as retail stores them at run time. */
struct Color_08a6ac58 {
    unsigned char r, g, b, a;
    Color_08a6ac58(int red, int green, int blue, int alpha = 255) : r(red), g(green), b(blue), a(alpha) {}
};

template <class T> inline T dyn(T v) { return v; }

float DAT_08bf7174 = dyn(-3.40282347e38f);
Color_08a6ac58 DAT_08bf7128[19] = {
    Color_08a6ac58(13, 13, 17),
    Color_08a6ac58(192, 194, 193),
    Color_08a6ac58(0, 0, 255),
    Color_08a6ac58(190, 0, 255),
    Color_08a6ac58(220, 64, 220),
    Color_08a6ac58(255, 0, 0),
    Color_08a6ac58(255, 100, 0),
    Color_08a6ac58(255, 255, 0),
    Color_08a6ac58(0, 255, 0),
    Color_08a6ac58(0, 255, 255),
    Color_08a6ac58(0, 0, 160),
    Color_08a6ac58(150, 0, 160),
    Color_08a6ac58(160, 50, 160),
    Color_08a6ac58(160, 0, 0),
    Color_08a6ac58(160, 50, 0),
    Color_08a6ac58(160, 160, 0),
    Color_08a6ac58(0, 160, 0),
    Color_08a6ac58(0, 160, 160),
    Color_08a6ac58(128, 128, 128),
};
