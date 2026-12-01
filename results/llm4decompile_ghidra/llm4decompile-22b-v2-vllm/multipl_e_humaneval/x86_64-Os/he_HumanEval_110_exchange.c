char* FUN_001010f9(uint8_t* p1, size_t s1, uint8_t* p2, size_t s2) {
    size_t i;
    size_t c1 = 0;
    size_t c2 = 0;

    for (i = 0; i < s1; i++)
        if (p1[i] % 2)
            c1++;

    for (i = 0; i < s2; i++)
        if (!(p2[i] % 2))
            c2++;

    return c1 > c2 ? ">" : "<";
}
