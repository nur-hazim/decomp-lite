static int func0(short *p, long n, short r, unsigned short *l, jmp_buf cont)
{
	while (n > 0) {
		if (*p == r) *p = l[0];
		p++;
		n--;
	}
	return *l;
}
