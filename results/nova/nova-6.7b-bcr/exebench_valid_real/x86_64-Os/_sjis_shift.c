static void func0(unsigned char *p, unsigned char *q)
{
	int c = *q;
	int d = (c < 160)? 126 : 176;
	int e = (c < 160)? 31 : 0;
	int shift = (*p >= 160)? 1 : 0;

	*p = (*p - (31 - e) * 2) - shift;
	*q -= d - e;
}
