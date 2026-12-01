typedef struct {
    void *ptr;
    unsigned long status;
} Result;

Result FUN_00101139(char *input_str, undefined8 param_2, unsigned long param_3, undefined8 param_4)
{
    Result res;
    size_t len;
    char *buffer;
    size_t i;
    unsigned char current_char;
    bool is_special;

    if (input_str == (char *)0x0) {
        res.ptr = (void *)param_3;
        res.status = 0;
        return res; //fixed I1, I5
    }

    len = strlen(input_str);
    buffer = (char *)malloc(len + 1);

    if (buffer == (void *)0x0) {
        res.ptr = (void *)0x0;
        res.status = param_4;
        return res; //fixed I4
    }

    for (i = 0; i < len; i++) {
        current_char = (unsigned char)input_str[i];
        is_special = false;

        if ((current_char >= 'A' && current_char <= 'Z')) {
            is_special = (0x104111UL >> (current_char - 'A') & 1) != 0; //fixed I2
            if (!is_special) {
                current_char = current_char + 0x20; // Convert to lowercase
            }
        } else if (current_char >= 'a' && current_char <= 'z') {
            is_special = (0x104111UL >> (current_char - 'a') & 1) != 0; //fixed I2
        } else {
            // Handle other characters or specific range logic
            if ((unsigned char)(current_char + 0x9f) < 0x1a) {
                current_char = current_char - 0x20;
            }
        }

        if (is_special) {
            current_char = current_char + 2;
        }
        buffer[i] = current_char; //fixed I1
    }
    buffer[len] = '\0'; //fixed I1

    res.ptr = buffer;
    res.status = param_4;
    return res; //fixed I4
}
