static int func0(char *buf, int num, int base, int sigd)
{
	int i, x, neg;

	neg = 0;
	if (base < 0) {
		base = -base;
		neg = 1;
	}
	if (sigd < 0) {
		sigd = -sigd;
		neg ^= 1;
	}

	x = num;
	i = 0;
	do {
		if (i == base)
			neg = 1;
		if (neg)
			x = (x / base) * -1;
		else
			x /= base;
		buf[i++] = x % 10 + '0';
	} while (x);

	if (neg)
		buf[i++] = '-';
	buf[i] = '\0';
	return i;
}
