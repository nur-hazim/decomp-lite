static void func0(u64 *v, int bit, int val)
{
	if (val)
		*v |= (1ULL << bit);
	else
		*v &= ~(1ULL << bit);
}
