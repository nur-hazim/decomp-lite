static int func0(const char *s, unsigned int *v)
{
	unsigned int val = 0;

	for (; *s; s++) {
		char c = *s;

		if (c >= '0' && c <= '9')
			val = val * 10 + (c - '0');
		else if (c == '-')
			val = -val;
		else
			return 0;
	}

	*v = val;
	return 1;
}
