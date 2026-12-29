#ifndef LBP_CATALOG_SCREEN_089F0FB8_H
#define LBP_CATALOG_SCREEN_089F0FB8_H
/* The object that loads the files materials.biff and catalog.biff of one folder. */
#include "lbp/resource_load_089f0fb8.h"

struct CatalogScreen {
    char unk_00[36];
    ResourceSlot materials;   /* +0x24 */
    ResourceSlot catalog;     /* +0x28 */
};
#endif
