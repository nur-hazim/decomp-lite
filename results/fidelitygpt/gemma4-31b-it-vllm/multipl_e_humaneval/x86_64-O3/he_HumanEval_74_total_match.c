struct Result {
    uintptr_t ptr;
    size_t length;
};

struct Result FUN_00101120(char **list1, size_t count1, char **list2, size_t count2)
{
    size_t len1 = 0;
    size_t len2 = 0;

    if (count1 == 0) {
        if (count2 != 0) {
            for (size_t i = 0; i < count2; ++i) {
                if (list2[i] != NULL) {
                    len2 += strlen(list2[i]);
                }
            }
        }
    }
    else {
        for (size_t i = 0; i < count1; ++i) {
            if (list1[i] != NULL) {
                len1 += strlen(list1[i]);
            }
        }
        if (count2 != 0) {
            for (size_t i = 0; i < count2; ++i) {
                if (list2[i] != NULL) {
                    len2 += strlen(list2[i]);
                }
            }
        }
    }

    struct Result res;
    if (len2 < len1) {
        res.ptr = (uintptr_t)list1;
        res.length = count1;
    } else {
        res.ptr = (uintptr_t)list2;
        res.length = count2;
    }

    return res;
} //fixed
