uchar sub_10f9(char *buff, int i, int *p_len, int *p_start, int *p_end, int *p_is_esc) {
    if (buff[i] == '^') {
        i++;
        *p_is_esc = 1;
    } else {
        *p_is_esc = 0;
    }
    switch (buff[i]) {
        case ' ':
            return 3;
        case '%':
            i++;
            *p_len = 2;
            switch (buff[i]) {
                case 'C':
                    return 2;
                case 'D':
                    return 1;
                case 'E':
                    return 4;
                case 'F':
                    return 5;
                case 'G':
                    return 6;
                case 'H':
                    return 7;
                case 'I':
                    return 9;
                case '[':
                    *p_start = i;
                    *p_end = i;
                    return 8;
                case ']':
                    *p_start = i + 2;
                    while (buff[i] && buff[i] != ']')
                        i++;
                    *p_end = i - 1;
                    *p_len = i - *p_start + 1;
                    return 8;
                default:
                    *p_len = 1;
                    return 3;
            }
        default:
            *p_len = 1;
            *p_start = i;
            *p_end = i;
            return 8;
    }
}
