static const char *func0(const char *s, int *v)
{
	int num = 0;
	while (*s >= '0' && *s <= '9') {
		num = num * 10 + (*s - '0');
		s++;
	}
	*v = num;
	return s;
}
