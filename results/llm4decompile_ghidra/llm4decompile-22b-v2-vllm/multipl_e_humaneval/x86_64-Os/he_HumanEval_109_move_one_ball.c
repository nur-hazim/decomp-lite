bool is_sorted(uint32_t *a, size_t n)
{
    int count = 0;
    for (size_t i = 0; i < n; i++) {
        if (a[i] > a[(i+1) % n])
            count++;
    }
    return count <= 1;
}
