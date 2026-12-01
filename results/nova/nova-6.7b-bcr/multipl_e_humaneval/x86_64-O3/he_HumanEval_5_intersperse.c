static struct iovec *func0(struct iovec *iov, size_t nr_segs)
{
	size_t i, j;

	for (i = 0; i < nr_segs; i++) {
		iov[i].iov_base = malloc(iov[i].iov_len);
		if (!iov[i].iov_base)
			break;
	}

	for (i = 0; i < nr_segs; i++) {
		size_t len = i < nr_segs - 1? iov[i].iov_len :
			iov[nr_segs - 1].iov_len;

		for (j = 0; j < len; j++)
			((char *)iov[i].iov_base)[j] = i;
	}

	return iov;
}
