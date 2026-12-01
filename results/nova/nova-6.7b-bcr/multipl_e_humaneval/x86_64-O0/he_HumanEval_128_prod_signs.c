static struct stats func0(struct stats s, long long v)
{
	if (v == 0) {
		s.n = 0;
		s.M1 = s.M2 = s.M3 = s.M4 = 0.0;
	} else {
		double delta, delta_2, delta_3, delta_4;
		long long n;

		n = s.n;
		delta = v - s.M1;
		delta_2 = delta * delta;
		delta_3 = delta * delta_2;
		delta_4 = delta_2 * delta_2;
		n++;

		s.M1 += delta / n;
		s.M2 += delta_2 / n;
		s.M3 += delta_3 / n;
		s.M4 += delta_4 / n;
		s.n = n;
	}
	return s;
}
