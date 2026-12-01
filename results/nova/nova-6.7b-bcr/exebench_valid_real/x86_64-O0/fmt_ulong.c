static int func0(char *buf, unsigned long num)
{
	int len = 1;
	unsigned long rem = num;

	while (rem >= 10) {
		rem /= 10;
		len++;
	}

	if (buf) {
		buf += len;
		while (num) {
			*--buf = '0' + num % 10;
			num /= 10;
		}
	}

	return len;
}
