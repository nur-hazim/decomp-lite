static void func0(u64 *ptr, int reg, int enable)
{
	if (enable)
		*ptr |= 1ULL << reg;
	else
		*ptr &= ~(1ULL << reg);
}
