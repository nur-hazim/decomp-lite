static size_t func0(ptls_iovec_t *bufs, size_t nbufs)
{
    size_t nactive = 0, i;

    for (i = 0; i!= nbufs; ++i)
        nactive += bufs[i].len > 0? 1 : 0;
    if (nactive == 0)
        return 0;

    if (nactive!= nbufs && nactive!= 0) {
        size_t dst = 0;
        for (i = 0; i!= nbufs; ++i)
            if (bufs[i].len > 0)
                bufs[dst++] = bufs[i];
    }

    return nactive;
}
