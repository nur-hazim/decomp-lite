int func0(char *s1, char *s2) {
    if (s1 == NULL || s2 == NULL)
        return s1 == s2;

    bool s1_chars[256] = {false};
    bool s2_chars[256] = {false};

    for (int i = 0; s1[i]!= '\0'; i++)
        s1_chars[s1[i]] = true;

    for (int i = 0; s2[i]!= '\0'; i++)
        s2_chars[s2[i]] = true;

    for (int i = 0; i < 256; i++)
        if (s1_chars[i]!= s2_chars[i])
            return false;

    return true;
}
