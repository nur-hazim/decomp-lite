static inline void func0(unsigned long *map,
					unsigned long size,
					bool set)
{
	if (set)
		map[0] |= (1UL << size);
	else
		map[0] &= ~(1UL << size);
}
