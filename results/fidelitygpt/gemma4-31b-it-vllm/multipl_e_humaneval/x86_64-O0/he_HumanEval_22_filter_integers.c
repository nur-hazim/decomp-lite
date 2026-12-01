struct Result {
    void *ptr;
    long count;
};

struct Result FUN_00101119(long param_1, ulong param_2)
{
    struct Item *items = (struct Item *)param_1;
    long match_count = 0;
    void **result_list = NULL;
    long current_index = 0;

    for (ulong i = 0; i < param_2; i++) {
        if (items[i].type == 2) {
            match_count++;
        }
    }

    if (match_count != 0) {
        result_list = malloc(match_count * sizeof(void *));
    }

    for (ulong i = 0; i < param_2; i++) {
        if (items[i].type == 2) {
            result_list[current_index] = items[i].value;
            current_index++;
        }
    }

    struct Result res;
    res.ptr = result_list;
    res.count = match_count;
    return res;
} //fixed
