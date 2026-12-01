struct name_count
get_longest(char *names1[], size_t len1, char *names2[], size_t len2)
{
    struct name_count nc;
    size_t i;
    size_t sum1 = 0;
    size_t sum2 = 0;

    for (i = 0; i != len1; i++)
        if (names1[i])
            sum1 += strlen(names1[i]);

    for (i = 0; i != len2; i++)
        if (names2[i])
            sum2 += strlen(names2[i]);

    if (sum1 > sum2) {
        nc.names = names1;
        nc.len = len1;
    } else {
        nc.names = names2;
        nc.len = len2;
    }

    return nc;
}
