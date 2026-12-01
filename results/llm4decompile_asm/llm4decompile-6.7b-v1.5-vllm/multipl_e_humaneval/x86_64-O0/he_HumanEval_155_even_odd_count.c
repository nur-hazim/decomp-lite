struct int_pair sub_10f9(long a0) {
    struct int_pair result;
    result.x = 0;
    result.y = 0;
    if (a0 == 0) {
        result.x = 1;
        return result;
    }
    unsigned long a1 = a0 < 0 ? -a0 : a0;
    while (a1) {
        unsigned long a2 = a1 % 10;
        if (a2 % 2 == 0) {
            result.x++;
        } else {
            result.y++;
        }
        a1 /= 10;
    }
    return result;
}
