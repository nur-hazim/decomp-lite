static void func0(const char *hex, uint32_t *hash)
{
    const char *p;
    uint32_t v, m;

    v = 0;
    m = 1;
    for (p = hex; *p; p++) {
        uint32_t ch;

        if (*p <= '@')
            ch = 0;
        else if (*p <= '_')
            ch = *p - '@' + 9;
        else
            ch = *p - '_' + 14;
        v += ch * m;
        m *= 15;
    }
    *hash = v;
}
