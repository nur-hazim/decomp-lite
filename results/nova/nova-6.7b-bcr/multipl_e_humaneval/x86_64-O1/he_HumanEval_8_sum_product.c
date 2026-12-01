static inline unsigned long func0(const unsigned long *list,
					    size_t nr)
{
	unsigned long sum = 0;
	size_t i;

	for (i = 0; i < nr; i++)
		sum += list[i];

	return sum;
}
