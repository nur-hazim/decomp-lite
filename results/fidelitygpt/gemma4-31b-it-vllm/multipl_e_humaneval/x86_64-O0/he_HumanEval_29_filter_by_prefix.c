struct Result {
    void *ptr;
    long count;
};

struct Result FUN_00101159(char **list, ulong list_size, char *search_str)
{
    int cmp_res;
    size_t len;
    struct Result res;
    long match_count;
    ulong i;
    void *matches;

    if (search_str == (char *)0x0) {
        res.ptr = (void *)0x0;
        res.count = 0;
    }
    else {
        len = strlen(search_str);
        match_count = 0;
        for (i = 0; i < list_size; i = i + 1) {
            if ((list[i] != NULL) && //fixed
               (cmp_res = strncmp(list[i], search_str, len), cmp_res == 0)) { //fixed
                match_count = match_count + 1;
            }
        }
        matches = (void *)0x0;
        if (match_count != 0) {
            matches = malloc(match_count * sizeof(char *));
            if (matches == (void *)0x0) {
                match_count = 0; //fixed
            }
            else {
                long j = 0;
                for (i = 0; i < list_size; i = i + 1) {
                    if ((list[i] != NULL) && //fixed
                       (cmp_res = strncmp(list[i], search_str, len), cmp_res == 0)) { //fixed
                        ((char **)matches)[j] = list[i]; //fixed
                        j = j + 1;
                    }
                }
            }
        }
        res.ptr = matches; //fixed
        res.count = match_count; //fixed
    }
    return res; //fixed
}
