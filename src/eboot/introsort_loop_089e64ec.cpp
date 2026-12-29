/* LBPMATCH module=EBOOT.BIN start=0x089e64ec end=0x089e6750 symbol=FUN_089e64ec lang=c++ */
/* Reconstruction by an AI agent from the disassembly (lane ad1229-p20, Claude Code, claude-opus-5-6); exact match verified; names and types await human review. */
struct Pair_089e5450 { unsigned int a; unsigned int b; };
typedef int (*PairLess_089e64ec)(const Pair_089e5450 &a, const Pair_089e5450 &b);

extern "C" void FUN_089e5450(Pair_089e5450 *first, int hole, int length, Pair_089e5450 value, PairLess_089e64ec comp);

inline void make_heap(Pair_089e5450 *first, Pair_089e5450 *last, PairLess_089e64ec comp)
{
    int length = last - first;
    int parent = (length - 2) / 2;
    while (true) {
        FUN_089e5450(first, parent, length, Pair_089e5450(*(first + parent)), comp);
        if (parent == 0)
            return;
        --parent;
    }
}

inline void pop_heap(Pair_089e5450 *first, Pair_089e5450 *last, Pair_089e5450 *result, Pair_089e5450 value, PairLess_089e64ec comp)
{
    *result = *first;
    FUN_089e5450(first, 0, last - first, value, comp);
}

inline void sort_heap(Pair_089e5450 *first, Pair_089e5450 *last, PairLess_089e64ec comp)
{
    while (last - first > 1) {
        pop_heap(first, last - 1, last - 1, *(last - 1), comp);
        --last;
    }
}

inline const Pair_089e5450 &median(const Pair_089e5450 &a, const Pair_089e5450 &b, const Pair_089e5450 &c, PairLess_089e64ec comp)
{
    if (comp(a, b))
        if (comp(b, c))
            return b;
        else if (comp(a, c))
            return c;
        else
            return a;
    else if (comp(a, c))
        return a;
    else if (comp(b, c))
        return c;
    else
        return b;
}

inline void iter_swap(Pair_089e5450 *a, Pair_089e5450 *b)
{
    Pair_089e5450 tmp = *a;
    *a = *b;
    *b = tmp;
}

inline Pair_089e5450 *unguarded_partition(Pair_089e5450 *first, Pair_089e5450 *last, Pair_089e5450 pivot, PairLess_089e64ec comp)
{
    while (true) {
        while (comp(*first, pivot))
            ++first;
        --last;
        while (comp(pivot, *last))
            --last;
        if (!(first < last))
            return first;
        iter_swap(first, last);
        ++first;
    }
}

extern "C" void FUN_089e64ec(Pair_089e5450 *first, Pair_089e5450 *last, int depth, PairLess_089e64ec comp)
{
    while (last - first > 16) {
        if (depth == 0) {
            make_heap(first, last, comp);
            sort_heap(first, last, comp);
            return;
        }
        --depth;
        Pair_089e5450 *cut = unguarded_partition(
            first, last, Pair_089e5450(median(*first, *(first + (last - first) / 2), *(last - 1), comp)), comp);
        FUN_089e64ec(cut, last, depth, comp);
        last = cut;
    }
}
