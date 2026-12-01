static size_t func0(ptls_iovec_t *bufs, size_t nbufs)
{
    size_t n, i;

    for (n = 0, i = 0; i!= nbufs; ++i)
        n += bufs[i].len > 0;
    if (n == 0)
        return 0;

    if (n!= nbufs) {
        size_t ok = 0;
        for (i = 0; i!= nbufs; ++i) {
            if (bufs[i].len > 0)
                bufs[ok++] = bufs[i];
        }
    }

    return n;
}
