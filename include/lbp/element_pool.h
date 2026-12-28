#ifndef LBP_ELEMENT_POOL_H
#define LBP_ELEMENT_POOL_H

/* A pool of equal elements in one block: the elements, padded to 16 bytes, then a table of pointers to them. */
extern "C" {
    void FUN_08adb8a4(void *block);
    void *FUN_08adb810(unsigned size, int alignment, int, int);
}

template <unsigned Size>
struct ElementPool {
    struct Element {
        unsigned char bytes[Size];
    };

    Element *elements;
    Element **free_slots;
    int capacity;
    int used;
    int unk_10;
    bool flag;

    static unsigned elements_size(int count) { return (count * sizeof(Element) + 15) & ~15u; }

    void init(int count, bool new_flag)
    {
        if (elements != 0)
            FUN_08adb8a4(elements);
        elements = 0;
        free_slots = 0;
        capacity = count;
        used = 0;
        if (count > 0) {
            char *block = (char *)FUN_08adb810(elements_size(count) + count * sizeof(Element *), 16, 0, 0);
            Element **slots = (Element **)(block + elements_size(capacity));
            elements = (Element *)block;
            free_slots = slots;
            for (int i = 0; i < capacity; i++)
                slots[i] = &elements[i];
        }
        flag = new_flag;
    }
};

#endif
