#ifndef LBP_FILE_REQUEST_089E1F70_H
#define LBP_FILE_REQUEST_089E1F70_H
/* A request that reads a file into the caller's memory, unwraps it and reports the end through a callback. */

enum FileRequestState {
    FILE_REQUEST_DONE = 0,
    FILE_REQUEST_FAILED = 1,
    FILE_REQUEST_MISSING = 2,   /* the read ended with -132 */
    FILE_REQUEST_IDLE = 3
};

struct BufferRequest_089e1f70;
typedef void (*FileRequestCallback)(void *data, BufferRequest_089e1f70 *request, void *context);

extern "C" void FUN_089e1b98(BufferRequest_089e1f70 *made);

struct BufferRequest_089e1f70 {
    int tag;       /* the caller's own number: -1 at first */
    int state;     /* a FileRequestState */
    unsigned size;
    FileRequestCallback callback;
    void *context;

    BufferRequest_089e1f70() { FUN_089e1b98(this); }

    bool failed() const { return state != FILE_REQUEST_DONE; }
    bool current(int serial) const { return tag == serial; }

    void finish(int result, void *data)
    {
        state = result;
        callback(data, this, context);
    }
};

/* Starts the read; root picks the folder that is put in front of the path (0: none). */
extern "C" void FUN_089e1f70(BufferRequest_089e1f70 *request, const char *path, unsigned size, void *data, int tag,
                             FileRequestCallback callback, void *context, int root);

#endif
