static int func0(char *buf, int num, int precision, int zeropad)
{
	int i, len = 0, negative = 0;

	if (precision < 0)
		precision = 0;
	if (precision > 9) {
		len = 1;
		precision--;
	}
	if (num < 0) {
		buf[len++] = '-';
		negative = 1;
		num = -num;
	}
	for (i = 10; i!= 0; i /= 10) {
		if (precision == 0 && num / i == 0)
			continue;
		precision--;
		int digit = num / i;
		num %= i;
		if (digit == 0 && negative == 0)
			continue;
		buf[len++] = digit + '0';
		negative = 1;
	}
	if (negative == 0)
		buf[len++] = '0';
	buf[len] = '\0';
	return len;
}
