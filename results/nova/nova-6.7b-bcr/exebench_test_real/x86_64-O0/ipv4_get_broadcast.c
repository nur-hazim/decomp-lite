static inline int func0(unsigned long i, unsigned long j,
				   unsigned long *r)
{
	*r = (i & j) | (~i & ~j);
	return 0;
}
