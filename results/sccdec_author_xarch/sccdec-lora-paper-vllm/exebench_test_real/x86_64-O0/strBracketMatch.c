 void sub_116e(char *s, int *argv, int *start, int *end, int max_args) {
    int i, n = 0, j = 0, k = 0;
    char q = 0;
    while (s[j]) {
        if (q) {
            if (s[j] == q && s[j - 1] != '\\')
                q = 0;
        } else {
            if (s[j] == '\'' || s[j] == '"')
                q = s[j];
            else if (s[j] == '(') {
                n++;
                if (n == 1 && argv && (max_args < 0 || k < max_args))
                    argv[k++] = j;
            } else if (s[j] == ')') {
                n--;
                if (n == 0)
                    break;
            } else if (s[j] == ',' && n == 1) {
                if (argv && (max_args < 0 || k < max_args))
                    argv[k++] = j;
            }
        }
        j++;
    }
    if (s[j])
        return;
    if (start)
        *start = -1;
    if (end)
        *end = -1;
    if (argv && (max_args < 0 || k < max_args))
        argv[k++] = j;
    if (start)
        *start = k - 1;
    if (end)
        *end = j;
}
