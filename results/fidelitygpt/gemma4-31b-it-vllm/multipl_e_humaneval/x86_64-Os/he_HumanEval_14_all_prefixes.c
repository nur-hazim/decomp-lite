struct Result {
    void **ptr_array;
    size_t length;
};

struct Result FUN_00101159(char *input_str)
{
    size_t len;
    void **ptr_array;
    void *current_str;
    size_t i;
    struct Result res;

    if (input_str != (char *)0x0) {
        len = strlen(input_str);
        if (len != 0) {
            ptr_array = malloc(len * 8);
            if (ptr_array != (void *)0x0) {
                for (i = 1; i <= len; i++) {
                    current_str = malloc(i + 1);
                    if (current_str == (void *)0x0) goto ERROR;
                    memcpy(current_str, input_str, i); //fixed
                    current_str[i] = 0; //fixed
                    ptr_array[i - 1] = current_str; //fixed
                }
                res.ptr_array = ptr_array; //fixed
                res.length = len; //fixed
                return res;
            }
        }
    }
ERROR:
    res.ptr_array = (void *)0x0; //fixed
    res.length = 0; //fixed
    return res;
} //fixed
