bool
is_prefix(const u8 *prefix, size_t prefix_len, u64 value)
{
    size_t i;
    u64 sum = 0;

    for (i = 0; i < prefix_len / 2; i++) {
        if (prefix[i] != prefix[prefix_len - i - 1]) {
            return false;
        }
    }

    for (i = 0; i < prefix_len; i++) {
        sum += prefix[i];
    }

    return sum <= value;
}
