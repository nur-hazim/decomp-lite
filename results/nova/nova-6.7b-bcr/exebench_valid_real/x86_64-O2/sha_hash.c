static int func0(uint32_t *x, struct md5_state *md)
{
	uint32_t last, last2;
	uint32_t a, b, c, d;
	uint32_t hi, lo;
	uint32_t i;

	a = md->a;
	b = md->b;
	c = md->c;
	d = md->d;

	last = md->a;
	last2 = md->b;

	for (i = 0; i < 16; i++) {
		uint32_t w = x[i];
		uint32_t olda = a;

		w = __swab32(w);

		hi = w >> 24;
		lo = w & 0x00ffffff;

		a = ((a >> 5) | (b << 3)) + d;
		d = ((b >> 3) | (c << 5)) + e0;
		b = ((c >> 2) | (d << 3)) + f;
		c = ((d >> 3) | (e << 5)) + g;
		e = ((e >> 2) | (f << 3)) + h;
		f = ((f >> 5) | (g << 3)) + i1;
		g = ((g >> 3) | (h << 5)) + j;
		h = ((h >> 2) | (lo << 3)) + k;

		a = a ^ b ^ c ^ d ^ e ^ f ^ g ^ h;

		e += olda;
	}

	md->a = a + last;
	md->b = b + last2;
	md->c = c;
	md->d = d;

	return 0;
}
