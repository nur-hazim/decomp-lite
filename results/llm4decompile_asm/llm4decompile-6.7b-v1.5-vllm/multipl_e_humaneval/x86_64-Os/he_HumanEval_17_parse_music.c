struct sub_1119_t sub_1119(char *t0) {
    struct sub_1119_t result;
    result.r0 = 0;
    result.r1 = 0;
    int32_t i = 0;
    while (t0 != 0) {
        if (t0[i] == 0) {
            break;
        }
        if (t0[i] == ' ') {
            i += 1;
            continue;
        }
        if (t0[i] == 'o' && t0[i + 1] == '|') {
            result.r1 += 1;
            i += 2;
            continue;
        }
        if (t0[i] == '.' && t0[i + 1] == '|') {
            result.r1 += 1;
            i += 2;
            continue;
        }
        break;
    }
    if (result.r1 != 0) {
        result.r0 = malloc(result.r1 * 8);
        if (result.r0 != 0) {
            int32_t j = 0;
            i = 0;
            while (t0 != 0) {
                if (t0[i] == 0) {
                    break;
                }
                if (t0[i] == ' ') {
                    i += 1;
                    continue;
                }
                if (t0[i] == 'o' && t0[i + 1] == '|') {
                    result.r0[j] = 2;
                    i += 2;
                    j += 1;
                    continue;
                }
                if (t0[i] == '.' && t0[i + 1] == '|') {
                    result.r0[j] = 1;
                    i += 2;
                    j += 1;
                    continue;
                }
                break;
            }
        }
    }
    return result;
}
