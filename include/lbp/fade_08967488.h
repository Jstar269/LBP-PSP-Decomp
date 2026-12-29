#ifndef LBP_FADE_08967488_H
#define LBP_FADE_08967488_H
/* A fade or a slide that runs from 0 to 1. */
struct Fade_08967488 {
    int unk_00;
    float t;
    bool running;

    void start() { running = true; t = 0.0f; }
    void finish() { running = false; t = 1.0f; }
};
#endif
