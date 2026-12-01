typedef unsigned char byte;

long check_string_equality(byte *str1, byte *str2) {
    char set1[256] = {0};
    char set2[256] = {0};
    long stack_canary;
    long current_canary;

    stack_canary = __stack_chk_guard;

    if (str1 == NULL || str2 == NULL) {
        if (str1 == str2) {
            return 1;
        }
        return 0;
    }

    byte current_char;
    while ((current_char = *str1) != 0) {
        set1[current_char] = 1;
        str1++;
    }

    current_char = *str2;
    while ((current_char = *str2) != 0) {
        set2[current_char] = 1;
        str2++;
    }

    for (int i = 0; i < 256; i++) {
        if (set1[i] != set2[i]) {
            current_canary = __stack_chk_guard;
            if (stack_canary != current_canary) {
                __stack_chk_fail();
            }
            return 0;
        }
    }

    current_canary = __stack_chk_guard;
    if (stack_canary != current_canary) {
        __stack_chk_fail();
    }
    return 1;
} //fixed
