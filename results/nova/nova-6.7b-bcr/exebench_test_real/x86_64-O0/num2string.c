static char *
func0(long n, int width, int *len, char *buf)
{
	char *p;
	long m;
	int s;

	s = (n < 0);
	if (s)
		m = -n;
	else
		m = n;
	p = buf + width;
	*p = '\0';
	for (*len = 0; m || *len == 0; m /= 10) {
		*--p = m % 10 + '0';
		if (++*len == width)
			p--;
	}
	if (s)
		*--p = '-';
	return (p);
}
