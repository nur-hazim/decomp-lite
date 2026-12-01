static unsigned long *func0(unsigned long size)
{
	unsigned long *table, *p;

	table = kvmalloc(size * sizeof(unsigned long), GFP_KERNEL_ACCOUNT);
	if (!table)
		return NULL;

	for (p = table; p < table + size; p++)
		*p = (unsigned long)p;

	return table;
}
