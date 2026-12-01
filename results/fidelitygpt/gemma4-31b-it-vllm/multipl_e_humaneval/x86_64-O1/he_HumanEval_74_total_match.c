struct Result {
    void *ptr;
    size_t size;
};

struct Result FUN_00101119(char **list1, size_t size1, char **list2, size_t size2)
{
    size_t len1 = 0;
    size_t len2 = 0;
    size_t i;

    if (size1 == 0) {
        if (size2 != 0) {
            for (i = 0; i < size2; i++) {
                if (list2[i] != NULL) {
                    len2 += strlen(list2[i]);
                }
            }
        }
    }
    else {
        for (i = 0; i < size1; i++) {
            if (list1[i] != NULL) {
                len1 += strlen(list1[i]);
            }
        }
        if (size2 != 0) {
            for (i = 0; i < size2; i++) {
                if (list2[i] != NULL) {
                    len2 += strlen(list2[i]);
                }
            }
        }
    }

    struct Result res;
    if (len1 <= len2) {
        res.ptr = (void *)list1;
        res.size = size1;
    } else {
        res.ptr = (void *)list2;
        res.size = size2;
    }
    return res;
} //fixed
