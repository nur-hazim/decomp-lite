static void func0(u64 *v, u64 shift, int value)
{
	if (value)
		*v |= 1ULL << shift;
	else
		*v &= ~(1ULL << shift);
}
