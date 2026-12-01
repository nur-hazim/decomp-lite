static inline uint32_t func0(const char *str, uint32_t max)
{
	const char *s;
	char *endptr;
	uint32_t n;

	n = (uint32_t)strtoul(str, &s, 10);
	while (*s && (*s < '0' || *s > '9'))
		++s;
	endptr = (char *)str + max;
	return (uint32_t)clamp(n, 0, endptr);
}
