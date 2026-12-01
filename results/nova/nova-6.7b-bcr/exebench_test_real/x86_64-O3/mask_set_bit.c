static void func0(u64 *vli, unsigned int bit, int value)
{
	if (value)
		*vli |= (1ULL << bit);
	else
		*vli &= ~(1ULL << bit);
}
