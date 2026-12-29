#ifndef LBP_STD_VECTOR_H
#define LBP_STD_VECTOR_H

/* The growing members of std::vector<T> as libstdc++ (GCC 4.0) instantiates them: PodVector copies with memmove,
   ObjectVector copies element by element. */
extern char DAT_08bb1740[];   /* "vector::_M_insert_aux" */
extern char DAT_08bb1b40[];   /* "vector::reserve" */
extern char DAT_08bac178[];   /* "vector::_M_fill_insert" */
extern "C" {
    void FUN_08b886b0(const char *) __attribute__((noreturn));      /* std::__throw_length_error */
    void FUN_08b887b0(const char *) __attribute__((noreturn));      /* std::__throw_out_of_range */
    void FUN_08b8829c() __attribute__((noreturn));                  /* std::__throw_bad_alloc */
    void *FUN_08a9e838(unsigned size);                              /* operator new */
    void FUN_08a9e0cc(void *p);                                     /* operator delete */
    void *FUN_08b9e8cc(void *to, const void *from, unsigned size);  /* memmove */
}

#ifndef LBP_PLACEMENT_NEW
#define LBP_PLACEMENT_NEW
inline void *operator new(unsigned, void *at) throw() { return at; }
#endif

inline const unsigned &larger(const unsigned &a, const unsigned &b) { return a < b ? b : a; }

/* __gnu_cxx::__normal_iterator<T *, vector>. */
template <class T>
struct VectorIterator {
    T *at;

    explicit VectorIterator(T *p) : at(p) {}
    T &operator*() const { return *at; }
    VectorIterator &operator++() { ++at; return *this; }
    VectorIterator &operator--() { --at; return *this; }
    VectorIterator operator+(int n) const { return VectorIterator(at + n); }
    VectorIterator operator-(int n) const { return VectorIterator(at - n); }
    int operator-(const VectorIterator &other) const { return at - other.at; }
    bool operator!=(const VectorIterator &other) const { return at != other.at; }
};

template <class T>
struct VectorStorage {
    T *start;
    T *finish;
    T *end_of_storage;

    static unsigned max_size() { return unsigned(-1) / sizeof(T); }
    unsigned size() const { return finish - start; }
    unsigned capacity() const { return end_of_storage - start; }

    static T *allocate(unsigned n)
    {
        if (__builtin_expect(n > max_size(), false))
            FUN_08b8829c();
        return static_cast<T *>(FUN_08a9e838(n * sizeof(T)));
    }

    static void deallocate(T *p)
    {
        if (p)
            FUN_08a9e0cc(p);
    }

    /* Capacity after growing a full vector by one element. */
    static unsigned doubled(unsigned old_size)
    {
        unsigned len = old_size != 0 ? 2 * old_size : 1;
        if (len < old_size)
            len = max_size();
        return len;
    }

    static void construct(T *at, const T &value) { new (at) T(value); }
};

template <class T>
struct PodVector : VectorStorage<T> {
    static T *copy(T *first, T *last, T *result)
    {
        FUN_08b9e8cc(result, first, sizeof(T) * (last - first));
        return result + (last - first);
    }

    static T *copy_backward(T *first, T *last, T *result)
    {
        const int n = last - first;
        FUN_08b9e8cc(result - n, first, sizeof(T) * n);
        return result - n;
    }

    static void fill(T *first, T *last, const T &value)
    {
        const T copy = value;
        for (; first != last; ++first)
            *first = copy;
    }

    static T *fill_n(T *first, unsigned n, const T &value)
    {
        const T copy = value;
        for (; n > 0; --n, ++first)
            *first = copy;
        return first;
    }

    void insert_aux(T *position, const T &value)
    {
        if (this->finish != this->end_of_storage) {
            T *end = this->finish;
            T *last = end - 1;
            this->construct(end, *last);
            this->finish = end + 1;
            T value_copy = value;
            copy_backward(position, last, end);
            *position = value_copy;
        } else {
            const unsigned old_size = this->size();
            if (old_size == this->max_size())
                FUN_08b886b0(DAT_08bb1740);
            const unsigned len = this->doubled(old_size);
            T *new_start = this->allocate(len);
            T *new_finish = copy(this->start, position, new_start);
            this->construct(new_finish, value);
            ++new_finish;
            new_finish = copy(position, this->finish, new_finish);
            this->deallocate(this->start);
            this->start = new_start;
            this->finish = new_finish;
            this->end_of_storage = new_start + len;
        }
    }

    void reserve(unsigned n)
    {
        if (n > this->max_size())
            FUN_08b886b0(DAT_08bb1b40);
        if (this->capacity() < n) {
            const unsigned old_size = this->size();
            T *first = this->start;
            T *last = this->finish;
            T *new_start = this->allocate(n);
            copy(first, last, new_start);
            this->deallocate(this->start);
            this->start = new_start;
            this->finish = new_start + old_size;
            this->end_of_storage = this->start + n;
        }
    }

    static VectorIterator<T> copy_backward(VectorIterator<T> first, VectorIterator<T> last, VectorIterator<T> result)
    {
        return VectorIterator<T>(copy_backward(first.at, last.at, result.at));
    }

    static void fill(VectorIterator<T> first, VectorIterator<T> last, const T &value)
    {
        const T copy = value;
        for (; first != last; ++first)
            *first = copy;
    }

    void fill_insert(VectorIterator<T> position, unsigned n, const T &value)
    {
        if (n != 0) {
            if (unsigned(this->end_of_storage - this->finish) >= n) {
                T value_copy = value;
                const unsigned elems_after = VectorIterator<T>(this->finish) - position;
                VectorIterator<T> old_finish(this->finish);
                if (elems_after > n) {
                    copy(this->finish - n, this->finish, this->finish);
                    this->finish += n;
                    copy_backward(position, old_finish - n, old_finish);
                    fill(position, position + n, value_copy);
                } else {
                    fill_n(this->finish, n - elems_after, value_copy);
                    this->finish += n - elems_after;
                    copy(position.at, old_finish.at, this->finish);
                    this->finish += elems_after;
                    fill(position, old_finish, value_copy);
                }
            } else {
                const unsigned old_size = this->size();
                if (this->max_size() - old_size < n)
                    FUN_08b886b0(DAT_08bac178);
                unsigned len = old_size + larger(old_size, n);
                if (len < old_size)
                    len = this->max_size();
                T *new_start = this->allocate(len);
                T *new_finish = copy(this->start, position.at, new_start);
                fill_n(new_finish, n, value);
                new_finish += n;
                new_finish = copy(position.at, this->finish, new_finish);
                this->deallocate(this->start);
                this->start = new_start;
                this->finish = new_finish;
                this->end_of_storage = new_start + len;
            }
        }
    }
};

/* The stateless allocator, which the library passes along by value. */
struct StdAllocator {};

/* Copier::copy(first, last, result, allocator) is the out-of-line std::__uninitialized_copy_a of the element type. */
template <class T, class Copier>
struct ObjectVector : VectorStorage<T> {
    static T *copy_backward(T *first, T *last, T *result)
    {
        for (int n = last - first; n > 0; --n)
            *--result = *--last;
        return result;
    }

    static VectorIterator<T> copy_backward(VectorIterator<T> first, VectorIterator<T> last, VectorIterator<T> result)
    {
        return VectorIterator<T>(copy_backward(first.at, last.at, result.at));
    }

    static T *copy_inline(T *first, T *last, T *result)
    {
        for (; first != last; ++first, ++result)
            VectorStorage<T>::construct(result, *first);
        return result;
    }

    static void destroy(T *first, T *last)
    {
        for (; first != last; ++first)
            first->~T();
    }

    static void destroy(VectorIterator<T> first, VectorIterator<T> last)
    {
        for (; first != last; ++first)
            (*first).~T();
    }

    void insert_aux(T *position, const T &value)
    {
        if (this->finish != this->end_of_storage) {
            T *end = this->finish;
            T *last = end - 1;
            this->construct(end, *last);
            this->finish = end + 1;
            T value_copy = value;
            copy_backward(VectorIterator<T>(position), VectorIterator<T>(last), VectorIterator<T>(end));
            *position = value_copy;
        } else {
            const unsigned old_size = this->size();
            if (old_size == this->max_size())
                FUN_08b886b0(DAT_08bb1740);
            const unsigned len = this->doubled(old_size);
            T *new_start = this->allocate(len);
            T *new_finish = Copier::copy(this->start, position, new_start, StdAllocator());
            this->construct(new_finish, value);
            ++new_finish;
            new_finish = Copier::copy(position, this->finish, new_finish, StdAllocator());
            destroy(VectorIterator<T>(this->start), VectorIterator<T>(this->finish));
            this->deallocate(this->start);
            this->start = new_start;
            this->finish = new_finish;
            this->end_of_storage = new_start + len;
        }
    }

    void reserve(unsigned n)
    {
        if (n > this->max_size())
            FUN_08b886b0(DAT_08bb1b40);
        if (this->capacity() < n) {
            const unsigned old_size = this->size();
            T *first = this->start;
            T *last = this->finish;
            T *new_start = this->allocate(n);
            copy_inline(first, last, new_start);
            destroy(this->start, this->finish);
            this->deallocate(this->start);
            this->start = new_start;
            this->finish = new_start + old_size;
            this->end_of_storage = this->start + n;
        }
    }
};

/* std::vector<T> whose copy helpers are out of line: Copier::copy is the uninitialized copy and
   Copier::copy_backward the assignment backwards, both (first, last, result). */
template <class T, class Copier>
struct CalledVector : VectorStorage<T> {
    void insert_aux(T *position, const T &value)
    {
        if (this->finish != this->end_of_storage) {
            this->construct(this->finish, *(this->finish - 1));
            ++this->finish;
            T value_copy = value;
            Copier::copy_backward(position, this->finish - 2, this->finish - 1);
            *position = value_copy;
        } else {
            const unsigned old_size = this->size();
            if (old_size == this->max_size())
                FUN_08b886b0(DAT_08bb1740);
            const unsigned len = this->doubled(old_size);
            T *new_start = this->allocate(len);
            T *new_finish = Copier::copy(this->start, position, new_start);
            this->construct(new_finish, value);
            ++new_finish;
            new_finish = Copier::copy(position, this->finish, new_finish);
            this->deallocate(this->start);
            this->start = new_start;
            this->finish = new_finish;
            this->end_of_storage = new_start + len;
        }
    }
};

#endif
