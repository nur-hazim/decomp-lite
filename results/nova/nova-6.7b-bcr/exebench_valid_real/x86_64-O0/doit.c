static inline int func0(int *p, int val)
{
	if (*p < val) {
		*p = val;
		return 1;
	}
	return 0;
}
