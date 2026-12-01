struct BigInteger FUN_001010f9(const struct BigInteger *a, size_t length)
{
    struct BigInteger result = {
        .sign = 0,
        .limbs = 0,
        .size = 0,
        .capacity = 0,
        .data = NULL
    };

    if (length == 0) {
        result.sign = 0;
        result.size = 0;
        result.capacity = 2;
        return result;
    }

    result.sign = 1;
    result.size = 0;
    result.capacity = 2;

    for (size_t i = 0; i < length; i++) {
        result.size += ((a[i].sign) > 0) ? (a[i].sign) : -(a[i].sign);
        if (a[i].sign > 0) {
            result.sign *= 1;
        } else if (a[i].sign < 0) {
            result.sign *= -1;
        }
    }

    return result;
}
