#ifndef LBP_BUTTON_HELP_08964AC4_H
#define LBP_BUTTON_HELP_08964AC4_H
/* One line of the button help: a picture, a text and an optional function that chooses the text and says whether the line is shown. */
struct ButtonHelp {
    typedef bool (*Choose)(ButtonHelp *line);
    int picture;
    int text;
    Choose choose;
    bool unk_0c;
    bool unk_0d;

    ButtonHelp(int picture, int text, bool unk_0c = false, Choose choose = 0, bool unk_0d = false)
        : picture(picture), text(text), choose(choose), unk_0c(unk_0c), unk_0d(unk_0d)
    {
    }
};
#endif
