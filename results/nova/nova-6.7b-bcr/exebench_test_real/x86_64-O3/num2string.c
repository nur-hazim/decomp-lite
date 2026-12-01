static void func0(long value, int min_width, int *pos, char *buf)
{
	unsigned long uval;

	uval = (value < 0)? -value : value;
	buf[16] = 0;
	*pos = 0;
	do {
		buf[16 - *pos] = uval % 10 + '0';
		(*pos)++;
	} while (--min_width && (uval /= 10)!= 0);

	if (value < 0) {
		buf[16 - *pos] = '-';
		(*pos)++;
	}

	if (value == 0) {
		buf[16 - *pos] = '0';
		(*pos)++;
	}
}
