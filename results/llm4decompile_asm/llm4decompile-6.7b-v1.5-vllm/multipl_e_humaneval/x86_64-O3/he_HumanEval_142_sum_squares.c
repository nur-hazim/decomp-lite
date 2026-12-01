size_t
fibheap_sum_of_degree(fibheap_t *h, size_t n)
{
    size_t i, sum = 0;
    for (i = 0; i < n; i++) {
        if (i % 3 == 0) {
            sum += h[i].degree * h[i].degree * h[i].degree;
        } else {
            sum += h[i].degree * h[i].degree;
        }
    }
    return sum;
}
