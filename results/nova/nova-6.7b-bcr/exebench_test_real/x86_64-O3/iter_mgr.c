int func0(int a, long long *b, long long *c, int *flag) {
    if (*flag) {
        *flag = 0;
        x[11999] = 1;
        *b = 0;
        return 0;
    }
    if (x[11999] == 2) {
        if (a >= 0) {
            x[11999] = 0;
            x[11998] = 0;
            *b = 0;
            return 1;
        }
    }
    if (x[11999] == 3) {
        if (a >= 0) {
            x[11999] = 0;
            x[11998] = 0;
            *b = 0;
            return 1;
        }
    }
    if (x[11999] == 0) {
        if (a >= 0) {
            x[11999] = 1;
            *b = 0;
            return 1;
        }
    }
    if (x[11999] == 1) {
        if (a >= 0) {
            x[11999] = 2;
            *b = 0;
            return 1;
        }
    }
    if (a >= 0) {
        x[11999] = x[11998] + 1;
        if (x[11999] > x[11997])
            *b = x[11999] - x[11997];
        else
            *b = x[11997] - x[11999];
    } else {
        x[11999] = x[11998] - 1;
        if (x[11999] < x[11996])
            *b = x[11996] - x[11999];
        else
            *b = x[11999] - x[11996];
    }
    return 0;
}
