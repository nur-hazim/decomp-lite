uchar sub_10f9(long a1, long a2) {
    if (a1 == 1) {
        return 1;
    }
    if (a2 == 0) {
        if (a1 == 0) {
            return 1;
        }
        return 0;
    }
    if (a2 == 1) {
        return 1;
    }
    if (a2 == -1) {
        if (a1 + 1 == 0) {
            return 1;
        }
        return 0;
    }
    if (a1 % a2 == 0) {
        if (a1 / a2 == 1) {
            return 1;
        }
    }
    return 0;
}
