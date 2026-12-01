static int func0(const char *s, int *v)
{
	int value = 0;
	while (*s >= '0' && *s <= '9') {
		value = value * 10 + (*s - '0');
		s++;
	}
	*v = value;
	return s - (const char *)v;
}
