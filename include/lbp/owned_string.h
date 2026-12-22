#ifndef OWNED_STRING_H
#define OWNED_STRING_H
/* String view and owned character storage. */
typedef struct { char *begin, *end, *capacity; } CharacterBuffer;
typedef struct { char *start; int size; CharacterBuffer buf; } OwnedString;
typedef struct { char *start; int size; } StringView;
#endif
