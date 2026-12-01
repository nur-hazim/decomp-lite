static void func0(long value, int min_width, int *pos, char *buf)
{
	unsigned long n;

	buf[16] = '\0';
	min_width = 0;
	*pos = 0;

	if (value < 0) {
		n = (unsigned long) -value;
		do {
			buf[min_width++] = '0' + n % 10;
		} while (++*pos, n /= 10);
		buf[min_width++] = '-';
	} else {
		n = value;
		do {
			buf[min_width++] = '0' + n % 10;
		} while (++*pos, n /= 10);
	}

	
	while (min_width++ < 16)
		buf[min_width - 1] = '.';

	
	if (value < 0)
		buf[min_width - 1] = '-';
}
