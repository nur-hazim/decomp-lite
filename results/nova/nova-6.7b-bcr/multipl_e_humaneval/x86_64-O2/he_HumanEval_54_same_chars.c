bool func0(const char *s1, const char *s2) {
    if (!s1 ||!s2)
        return false;

    bool alphabet[256] = {false};
    bool alphabet2[256] = {false};

    for (int i = 0; s1[i]!= '\0'; ++i)
        alphabet[s1[i]] = true;

    for (int i = 0; s2[i]!= '\0'; ++i)
        alphabet2[s2[i]] = true;

    for (int i = 0; i < 256; ++i)
        if (alphabet[i]!= alphabet2[i])
            return false;

    return s1 == s2;
}
