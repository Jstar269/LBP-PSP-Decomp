#ifndef LBP_FIXED_STACK_0896A0E4_H
#define LBP_FIXED_STACK_0896A0E4_H
#ifdef __cplusplus
/* A stack with a fixed number of elements and the index of its top one. */
template <class T>
struct FixedStack {
    T *items;
    short top;
    short capacity;
    bool changed;

    FixedStack() {}
    FixedStack(int count) : top(-1), capacity(count), changed(false) { items = new T[capacity]; }

    void push(const T &value)
    {
        items[++top] = value;
        changed = true;
    }
    T pop()
    {
        T value = items[top--];
        changed = true;
        return value;
    }
};
#endif
#endif
