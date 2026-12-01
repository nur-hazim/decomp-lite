static inline int func0(unsigned long pfn)
{
	return (pfn & 1) && (pfn & 0x1fe00000);
}
