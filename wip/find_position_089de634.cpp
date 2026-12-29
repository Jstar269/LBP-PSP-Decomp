/* LBPMATCH module=EBOOT.BIN start=0x089de634 end=0x089de724 symbol=FUN_089de634 lang=c++ cc=gcc404xs-Os */
/* Reconstruction by an AI agent from the disassembly (lane ad1227-m11, Claude Code, claude-opus-5-6); near miss, NOT exact, see the lines at the end; names and types await human review. */
#include "lbp/scroll_list_089d3f84.h"

inline bool samePlace(int major, int minor, int otherMajor, int otherMinor)
{
    return major == otherMajor && minor == otherMinor;
}

inline bool earlierPlace(int major, int minor, int otherMajor, int otherMinor)
{
    return major < otherMajor || (major == otherMajor && minor < otherMinor);
}
inline bool notLater(int major, int minor, int otherMajor, int otherMinor)
{
    return major < otherMajor || (major == otherMajor && minor <= otherMinor);
}
inline bool laterSwap(int major, int minor, int otherMajor, int otherMinor)
{
    return major > otherMajor || (major == otherMajor && minor > otherMinor);
}

extern "C" ScrollLink *FUN_089de634(ScrollList *list, int major, int minor, ScrollIterator it)
{
    if (samePlace(major, minor, it->major, it->minor))
        return it.link;
    if (earlierPlace(it->major, it->minor, major, minor)) {
        while (++it != list->items.end()) {
            if (samePlace(it->major, it->minor, major, minor))
                return it.link;
            if (laterSwap(it->major, it->minor, major, minor))
                break;
        }
    } else {
        ScrollIterator first = list->items.begin();
        while (it != first) {
            --it;
            if (samePlace(it->major, it->minor, major, minor))
                return it.link;
            if (!earlierPlace(major, minor, it->major, it->minor))
                break;
        }
    }
    return list->items.end().link;
}
// near miss: 2 words. What differs: in the forward loop retail places the comparison of major before the branch, ours in its delay slot.
// Ruled out: both comparison orders, <= against >, for against while.
// near miss from lane ad1227-m11 (unreviewed)
