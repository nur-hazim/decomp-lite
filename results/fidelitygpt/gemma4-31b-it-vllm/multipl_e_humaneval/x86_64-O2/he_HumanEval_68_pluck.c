struct Result {
    ulong value;
    ulong index;
    ulong status;
};

struct Result* find_min_even(long array, ulong length)
{
    ulong current_val;
    bool found = false;
    ulong i = 0;
    ulong min_val = 0;
    ulong min_index = 0;
    struct Result *res = NULL;

    if (length == 0) {
        return NULL; //fixed I5
    }

    do {
        current_val = ((ulong*)array)[i]; //fixed I1
        if ((current_val & 1) == 0) {
            if (!found || current_val < min_val) {
                found = true;
                min_val = current_val;
                min_index = i;
            }
        }
        i = i + 1;
    } while (i != length);

    if (found) {
        res = malloc(sizeof(struct Result)); //fixed I1, I4
        if (res != NULL) {
            res->value = min_val; //fixed I1
            res->index = min_index; //fixed I1
            res->status = 2; //fixed I1
            return res;
        }
    }
    return NULL; //fixed I5
}
