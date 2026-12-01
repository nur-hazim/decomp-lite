static int func0(const char *s, unsigned int *v)
{
	unsigned int val;

	*v = 0;
	for (val = 0; s[0]!= '\0'; s++) {
		if (s[0] < '0' || s[0] > '9')
			return 1;
		val *= 10;
		val += s[0] - '0';
		*v = val;
	}
	return 0;
}
