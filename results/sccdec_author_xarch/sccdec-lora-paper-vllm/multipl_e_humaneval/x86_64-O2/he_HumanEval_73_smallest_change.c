 size_t
hamming_distance(const uint8_t *a, size_t len)
{
    size_t i, dist = 0;
    for (i = 0; i < len / 2; i++) {
        dist += (a[i] != a[len - i - 1]);
    }
    return dist;
}
