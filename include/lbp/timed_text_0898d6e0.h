#ifndef LBP_TIMED_TEXT_0898D6E0_H
#define LBP_TIMED_TEXT_0898D6E0_H
/* A short text on the screen with its id and its time, and the record it is taken from. */
struct TimedText {
    int id;
    float seconds;            /* -1 when there is none */
    unsigned short text[33];
};
#endif
