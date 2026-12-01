static void func0(int i, int j, int *mul, int *add)
{
	double f;

	f = (double)i * j;
	*mul = (int)(f * 16384.0);
	*add = (int)(f * 32768.0);
	if (*mul & 0x80000000)
		*add -= 0x100000000;
	*mul &= 0x7fffffff;
	*add += 0x100000000;
}
