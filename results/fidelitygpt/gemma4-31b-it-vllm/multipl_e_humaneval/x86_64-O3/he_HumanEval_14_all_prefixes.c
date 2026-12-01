struct StringList {
    void **elements;
    size_t length;
};

struct StringList FUN_00101160(char *input_str) //fixed
{
    size_t len; //fixed
    void **element_list; //fixed
    size_t current_size; //fixed
    char *current_str; //fixed
    struct StringList result; //fixed

    if ((input_str == NULL) || ((len = strlen(input_str)) == 0)) {
        element_list = NULL;
        len = 0;
    }
    else {
        element_list = malloc(len * sizeof(void *));
        if (element_list == NULL) {
            element_list = NULL;
            len = 0;
        }
        else {
            current_size = 1;
            while (current_size <= len) {
                current_str = malloc(current_size + 1);
                if (current_str == NULL) {
                    free(element_list);
                    element_list = NULL;
                    len = 0;
                    break;
                }
                memcpy(current_str, input_str, current_size); //fixed
                current_str[current_size] = 0; //fixed
                element_list[current_size - 1] = current_str; //fixed
                current_size++;
            }
        }
    }

    result.elements = element_list; //fixed
    result.length = len; //fixed
    return result; //fixed
}
