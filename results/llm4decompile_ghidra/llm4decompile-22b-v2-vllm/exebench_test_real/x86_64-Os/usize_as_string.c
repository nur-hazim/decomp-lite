char *
uitoa(uint32_t i, char *a, size_t *len)
{
	char *p = a + 64;
	uint32_t t;

	*p = '\0';
	do {
		*--p = '0' + (i % 10);
		i /= 10;
	} while (i != 0);
	*len = (size_t)(a + 64 - p);
	return (p);
}
