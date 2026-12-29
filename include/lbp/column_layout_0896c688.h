#ifndef LBP_COLUMN_LAYOUT_0896C688_H
#define LBP_COLUMN_LAYOUT_0896C688_H
/* A column of widgets: a middle and an edge track, and the two tracks that take the space left over. */
#include "lbp/rd2a_list.h"

/* How a track is measured: 0 to 6, the cases of 0x0896d578. What each one means is not known. */
enum TrackMode { TrackMode0, TrackMode1, TrackMode2, TrackMode3, TrackMode4, TrackMode5, TrackMode6 };

struct ColumnTrack {
    ListNode *first;
    ListNode *last;
    TrackMode modes[2];
    short sizes[2];
    short extent[2];
};

struct ColumnStretch {
    ColumnTrack *track;
    bool on;
    short size;
};

struct ColumnListener {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void changed(unsigned what);
};

struct LayoutColumn {
    int unk_00;
    unsigned flags;
    ColumnListener *listener;
    short position[2];
    int unk_10[2];
    ColumnTrack tracks[2];
    int unk_48;
    ColumnStretch stretch[2];
    int unk_5c[2];
    short offset[2];
};

extern "C" {
    int FUN_0896d578(LayoutColumn *, int mode, ColumnTrack *, int axis, int, int extra, int size);
    void FUN_0896d7b8(LayoutColumn *);
    void FUN_0896c8dc(LayoutColumn *);
}

/* The extent of a track along one axis, with what it may take of the space left over. */
inline short trackExtent(LayoutColumn *column, ColumnTrack *track, int axis, int mode, int size)
{
    int extra = 0;
    if (column->stretch[axis].on && column->stretch[axis].track == track)
        extra = column->stretch[axis].size;
    return FUN_0896d578(column, mode, track, axis * 2, axis * 2 + 4, extra, size);
}

/* Sets how a track is measured along one axis, and measures it. */
inline void setTrackMode(LayoutColumn *column, int index, int axis, TrackMode mode, int size)
{
    ColumnTrack *track = &column->tracks[index];
    unsigned flags = column->flags;
    column->tracks[index].modes[axis] = mode;
    column->tracks[index].sizes[axis] = size;
    if (!(flags & 0x800)) {
        track->extent[axis] = trackExtent(column, track, axis, mode, size);
        FUN_0896d7b8(column);
    }
}

/* Names the track that takes the space left over along one axis; a track in mode 0 goes to mode 3. */
inline void stretchTrack(LayoutColumn *column, int index, int axis, int on, int size)
{
    column->stretch[axis].on = on == 1;
    column->stretch[axis].track = &column->tracks[index];
    column->stretch[axis].size = size;
    if (on == 1 && column->tracks[index].modes[axis] == TrackMode0)
        setTrackMode(column, index, axis, TrackMode3, 0);
    if (!(column->flags & 0x800))
        FUN_0896d7b8(column);
}
#endif
