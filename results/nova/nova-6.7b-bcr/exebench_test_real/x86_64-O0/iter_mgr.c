int func0(int mode, long long *ppos, long long max, int *pchanged) {
    if (*pchanged) {
        *pchanged = 0;
        changed = 0;
    }
    switch (mode) {
    case 0:
        mode = 1;
        *ppos = 0;
        return 0;
    case 1:
        mode = 2;
        if (mode == 0) {
            *ppos = pos;
            *ppos = (*ppos < max)? *ppos : max;
        }
        return 0;
    case 2:
        mode = 3;
        *ppos = pos;
        if (mode == 0) {
            *ppos = (pos + max) / 2;
        }
        return 0;
    case 3:
        mode = 0;
        *ppos = pos;
        if (mode == 0) {
            *ppos = (pos + max) / 2;
        }
        return 0;
    }
}
