struct int_t sub_1140(struct int_t a, struct int_t b) {
    struct int_t result;
    char buffer[128];
    char *p;
    int i;
    long long int temp;
    int len;

    if (a.negative) {
        if (b.negative) {
            result = sub_1140(b, a);
            result.negative = 0;
            return result;
        } else {
            result = add_1140(a, b);
            result.negative = 1;
            return result;
        }
    } else {
        if (b.negative) {
            result = add_1140(a, b);
            result.negative = 0;
            return result;
        } else {
            if (a.length > b.length) {
                result = sub_1140(b, a);
                result.negative = 1;
                return result;
            } else if (a.length == b.length) {
                if (a.value > b.value) {
                    result = sub_1140(b, a);
                    result.negative = 1;
                    return result;
                } else if (a.value == b.value) {
                    result.length = 1;
                    result.value = 0;
                    result.negative = 0;
                    return result;
                } else {
                    result = sub_1140(b, a);
                    result.negative = 0;
                    return result;
                }
            } else {
                result = sub_1140(b, a);
                result.negative = 0;
                return result;
            }
        }
    }

    temp = a.value - b.value;
    len = 0;
    while (temp > 0) {
        buffer[len] = temp % 10 + '0';
        temp /= 10;
        len++;
    }
    if (len == 0) {
        len++;
    }
    p = (char *) malloc(sizeof(char) * (len + 1));
    p[0] = '0';
    p[1] = 'b';
    for (i = 0; i < len; i++) {
        p[i + 2] = buffer[len - i - 1];
    }
    p[len + 2] = '\0';
    result.length = len + 2;
    result.negative = -1;
    result.value = -1;
    result.base = 0;
    result.data = p;
    result.capacity = 0;
    result.sign = 0;
    return result;
}
