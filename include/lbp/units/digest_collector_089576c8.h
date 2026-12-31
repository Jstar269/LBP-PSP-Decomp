#ifndef LBP_UNITS_DIGEST_COLLECTOR_089576C8_H
#define LBP_UNITS_DIGEST_COLLECTOR_089576C8_H
/* Both destructors and their adjusting thunks share this key function. */
#include "lbp/file_digest_lists.h"

/* 0x089576c8 */
/* 0x089576d4 */
/* 0x08957838 */
inline DigestCollector::~DigestCollector()
{
    for (int i = 0; i < 4; ++i)
        lists[i].clear();
}

void DigestCollector::a1()
{
}

#endif
