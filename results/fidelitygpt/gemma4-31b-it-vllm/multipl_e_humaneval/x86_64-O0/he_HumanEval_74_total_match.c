struct Result {
    char **strings;
    size_t count;
};

struct Result FUN_00101119(char **list1, size_t count1, char **list2, size_t count2)
{
    size_t total_len1 = 0;
    size_t total_len2 = 0;
    size_t current_len;

    for (size_t i = 0; i < count1; i++) {
        if (list1[i] != NULL) { //fixed
            current_len = strlen(list1[i]); //fixed
            total_len1 += current_len;
        }
    }

    for (size_t j = 0; j < count2; j++) {
        if (list2[j] != NULL) { //fixed
            current_len = strlen(list2[j]); //fixed
            total_len2 += current_len;
        }
    }

    struct Result res;
    if (total_len1 <= total_len2) {
        res.strings = list1; //fixed
        res.count = count1; //fixed
    } else {
        res.strings = list2; //fixed
        res.count = count2; //fixed
    }

    return res; //fixed
}
