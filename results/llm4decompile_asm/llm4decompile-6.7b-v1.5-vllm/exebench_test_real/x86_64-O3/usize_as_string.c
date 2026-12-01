char *
_itoa(unsigned long val, char *buf, size_t *len)
{
	char *p = buf + sizeof(buf);

	*p = '\0';
	do {
		*--p = (char)('0' + val % 10);
		val /= 10;
	} while (val > 0);

	*len = (size_t)(buf + sizeof(buf) - p);
	return (p);
}
