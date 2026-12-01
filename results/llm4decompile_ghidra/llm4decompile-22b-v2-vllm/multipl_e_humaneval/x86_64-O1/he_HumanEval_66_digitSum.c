size_t
FUN_001010f9(const char * const s)
{
    size_t ret = 0;
    if (s) {
        for (const char *cp = s; *cp; ++cp) {
            if (*cp >= 'A' && *cp <= 'Z') {
                ret += *cp;
            }
        }
    }
    return ret;
}
