
#include "version.h"

const char *
sodium_version_string(void)
{
#ifndef __zephyr__
    return SODIUM_VERSION_STRING;
#else
    return 0;
#endif
}

int
sodium_library_version_major(void)
{
#ifndef __zephyr__
    return SODIUM_LIBRARY_VERSION_MAJOR;
#else
    return 0;
#endif
}

int
sodium_library_version_minor(void)
{
#ifndef __zephyr__
    return SODIUM_LIBRARY_VERSION_MINOR;
#else
    return 0;
#endif
}

int
sodium_library_minimal(void)
{
#ifdef SODIUM_LIBRARY_MINIMAL
    return 1;
#else
    return 0;
#endif
}
