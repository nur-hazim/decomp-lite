static size_t func0(ptls_iovec_t *bufs, size_t nbufs)
{
    size_t ndrop = 0, i;

    for (i = 0; i!= nbufs; ++i)
        if (bufs[i].len > 0)
            ndrop++;
        else if (ndrop > 0 && bufs[i].len == 0)
            bufs[i - ndrop] = bufs[i];

    return ndrop;
}
