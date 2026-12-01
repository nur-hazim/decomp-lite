static char *func0(const char **argv, size_t argv_len)
{
	size_t len = 0, i;
	char *buf, *p;

	for (i = 0; i < argv_len; i++)
		len += strlen(argv[i]);

	len++; 

	buf = xmalloc(len);
	if (!buf)
		return NULL;

	p = buf;
	for (i = 0; i < argv_len; i++) {
		size_t arg_len = strlen(argv[i]);
		size_t copy_len = arg_len;

		if (copy_len > len)
			copy_len = len;

		memcpy(p, argv[i], copy_len);
		p += copy_len;
		len -= copy_len;
		if (arg_len > copy_len)
			len += argv[i] + arg_len - p;
	}

	*p = '\0';
	return buf;
}
