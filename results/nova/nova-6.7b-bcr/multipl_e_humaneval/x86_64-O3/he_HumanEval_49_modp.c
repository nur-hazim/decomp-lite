static unsigned long func0(unsigned long a, unsigned long b)
{
	unsigned long r, t;

	if (a < b)
		return func0(b, a);

	r = 0;
	while (b > 1) {
		if (a & 1) {
			t = r;
			r = a % b;
			if (r < t)
				r += b;
			r--;
			if (r > t)
				r -= b;
		}
		t = a;
		a = b;
		b = t % b;
		if (a < b)
			return func0(b, a);
	}

	return r;
}
