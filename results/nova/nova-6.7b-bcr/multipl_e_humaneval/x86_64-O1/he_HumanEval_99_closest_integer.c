static inline unsigned long func0(int x)
{
	double d = (double) x;
	double r = fmod(d, 1);
	unsigned long result = (unsigned long) d;
	if (r >= 0.5)
		result++;
	return result;
}
