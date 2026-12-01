struct BigInteger FUN_001010f9(const struct BigInteger *p, size_t len)
{
    struct BigInteger result;
    if (len == 0)
    {
        result.sign = 0;
        result.size = 0;
        result.limbs = 0;
        return result;
    }
    result.sign = 1;
    result.size = 2;
    result.limbs = 0;
    for (size_t i = 0; i < len; i++)
    {
        int64_t limb = p[i].limbs;
        result.limbs += (limb < 0) ? -limb : limb;
        if (limb > 0)
        {
            continue;
        }
        if (limb < 0)
        {
            result.sign *= -1;
            continue;
        }
        result.sign = 0;
    }
    return result;
}
