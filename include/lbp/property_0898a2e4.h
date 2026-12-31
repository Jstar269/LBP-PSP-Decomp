/* A property of a level object as the editor's menus pass it around: its number, its value and up to three chosen resources. */
#ifndef LBP_PROPERTY_0898A2E4_H
#define LBP_PROPERTY_0898A2E4_H
#include "lbp/message_handle.h"
#include "lbp/resource_slot.h"
#include "lbp/text_concat.h"

/* Counted data that comes with a chosen resource. Most files let go of it in line; those that define
   CHOICE_DATA_DTOR_CALL call the shared destructor 0x0890451c. */
struct ChoiceData;
struct ChoiceDataRef;
extern "C" void FUN_0890451c(ChoiceDataRef *ref);
extern "C" void FUN_088a827c(ChoiceData *data);

struct ChoiceDataRef {
    ChoiceData *data;

    ~ChoiceDataRef()
    {
#ifdef CHOICE_DATA_DTOR_CALL
        FUN_0890451c(this);
#else
        if (data)
            FUN_088a827c(data);
#endif
    }
};

struct ChoiceSource {
    ResourceSlot resource;
    unsigned key;
    ChoiceDataRef data;
};

/* One chosen resource: its name, two resources to show it with, and what it was made from. */
struct ResourceChoice {
    Text name;
    ResourceSlot unk_18;
    ResourceSlot unk_1c;
    ChoiceSource source;

    ResourceChoice();
    ResourceChoice &operator=(const ResourceChoice &other);
};

struct PropertyValue {
    unsigned id;
    int value;
    float number;

    PropertyValue() : id(0), value(0x7fffffff), number(1e37f) {}
    PropertyValue(unsigned of, float now) : id(of), value(0), number(now) {}
    PropertyValue &operator=(const PropertyValue &other)
    {
        id = other.id;
        value = other.value;
        number = other.number;
        return *this;
    }
};

struct Property : PropertyValue {
    ResourceChoice choices[3];

    Property() {}
    Property(unsigned of, float now) : PropertyValue(of, now) {}
};

/* The messages of the menus. */
struct MenuMessage : RefCounted {
    int id;
};
struct NumberMessage : MenuMessage {
    int number;
    unsigned key;
};
struct ChoiceMessage : MenuMessage {
    ResourceChoice choice;
};
struct PropertyMessage : MenuMessage {
    Property property;
};

template <class Message>
inline const Message *messageAs(RefCounted *const &message)
{
    return static_cast<const Message *>(message);
}
inline const MenuMessage *menuMessage(const MessageHandle &handle)
{
    return messageAs<MenuMessage>(handle.message);
}
inline int messageNumber(const MessageHandle &handle)
{
    return messageAs<NumberMessage>(handle.message)->number;
}
inline const ResourceChoice &messageChoice(const MessageHandle &handle)
{
    return messageAs<ChoiceMessage>(handle.message)->choice;
}
inline const Property &messageProperty(const MessageHandle &handle)
{
    return messageAs<PropertyMessage>(handle.message)->property;
}

/* What a caller asks for: write the property into the object, or read it back. Mode 2 does neither. */
enum PropertyMode { PROPERTY_SET = 0, PROPERTY_GET = 1, PROPERTY_SKIP = 2 };

/* The object that owns the property, with the direction of the access. */
template <class Object>
struct PropertyAccess {
    Object *object;
    bool set;
};

#endif
