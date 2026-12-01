int func0(char *s) {
    int state = 0;
    while (s && *s) {
        switch (*s) {
        case '[':
            if (state == 0)
                state = 1;
            else if (state == 1)
                state = 2;
            break;
        case ']':
            if (state == 2)
                state = 3;
            break;
        case '\\':
            if (state == 3)
                state = 0;
            break;
        default:
            state = 0;
        }
        s++;
    }
    return state == 3;
}
