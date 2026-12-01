static void func0(unsigned char *s)
{
	unsigned int tmp;
	unsigned int carry = 2;
	unsigned int i = 0;
	unsigned int lim = (1 << 26);
	unsigned int add = 0;
	unsigned int shift = 0;

	while (carry) {
		tmp = (unsigned int)s[i];
		add = (tmp + carry) & 0xff;
		carry = (tmp + carry) >> 8;
		s[i] = (unsigned char)add;
		i++;
		if (i == 3) {
			shift = (shift + add) & 0xff;
			add = 0;
			i = 0;
		}
		if (i == 1)
			lim >>= 1;
		if (lim == 0)
			break;
	}
}
