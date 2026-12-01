static inline void *func0(void *ptr, size_t size, size_t *real_size)
{
	*real_size = size & (size_t) (~PAGE_MASK);
	return (void *) (((size_t) ptr + *real_size + PAGE_MASK) &
			 (size_t) ~PAGE_MASK);
}
