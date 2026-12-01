struct Result {
    void *matches;
    long count;
};

struct Result FUN_00101160(long list_ptr, ulong list_size, char *search_term)
{
    char **matches;
    char *current_string;
    char *found_pos;
    ulong i;
    long match_count;
    struct Result res;

    if ((search_term != (char *)0x0) && (list_size != 0)) {
        matches = malloc(list_size * sizeof(char *));
        if (matches != (void *)0x0) {
            match_count = 0;
            for (i = 0; i < list_size; i++) {
                current_string = list_ptr[i]; //fixed I1
                if (current_string != (char *)0x0) {
                    found_pos = strstr(current_string, search_term);
                    if (found_pos != (char *)0x0) {
                        matches[match_count] = current_string; //fixed I1
                        match_count = match_count + 1;
                    }
                }
            }
            if (match_count == 0) {
                free(matches);
                res.matches = (void *)0x0; //fixed I3
            } else {
                res.matches = matches; //fixed I3
            }
            res.count = match_count; //fixed I1
            return res; //fixed I5
        }
    }
    res.matches = (void *)0x0;
    res.count = 0;
    return res; //fixed I5
} //fixed
