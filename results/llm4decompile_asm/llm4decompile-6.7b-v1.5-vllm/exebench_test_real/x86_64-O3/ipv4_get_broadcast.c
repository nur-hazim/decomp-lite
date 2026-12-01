int
s390_test_and_set_bit(unsigned long nr, unsigned long *addr, unsigned long *old)
{
	unsigned long mask = ((unsigned long)1) << (nr & 63);
	unsigned long *p = ((unsigned long *)addr) + (nr >> 6);
	unsigned long oldbit;

	oldbit = *p & mask;
	*old = oldbit;
	*p |= mask;
	return oldbit != 0;
}
