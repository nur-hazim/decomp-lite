struct sub_10f9_t sub_10f9(size_t param1) {
    struct sub_10f9_t result;
    size_t tmp;
    size_t tmp___0;
    size_t tmp___1;

    result.x = 0;
    result.y = 1;
    if (param1 == 0) {
        return result;
    }
    if (param1 < 0) {
        tmp = -param1;
    } else {
        tmp = param1;
    }
    tmp___0 = 0;
    tmp___1 = 0;
    while (tmp >= 10) {
        if (tmp % 2 == 0) {
            tmp___0 += 1;
        } else {
            tmp___1 += 1;
        }
        tmp /= 10;
    }
    result.x = tmp___0;
    result.y = tmp___1;
    return result;
}
