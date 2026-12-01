static struct iovec *func0(const char *str)
{
	size_t i, j, n = 0;
	char c;
	struct iovec *iov;

	if (!str)
		return NULL;

	for (i = 0; (c = str[i]); i++) {
		if (c =='')
			continue;
		if (c == 'o')
			n++;
		else if (c == '.')
			n++;
		else
			i++;
	}

	if (!n)
		return NULL;

	iov = malloc(n * sizeof(struct iovec));
	if (!iov)
		return NULL;

	for (i = 0, j = 0; (c = str[i]); i++) {
		if (c =='')
			continue;
		if (c == 'o') {
			iov[j].iov_base = (void *)'0';
			iov[j].iov_len = 1;
			j++;
		} else if (c == '.') {
			iov[j].iov_base = (void *)'1';
			iov[j].iov_len = 2;
			j++;
		} else {
			i++;
		}
	}

	return iov;
}
