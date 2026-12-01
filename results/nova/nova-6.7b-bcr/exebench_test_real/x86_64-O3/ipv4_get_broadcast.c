static inline void *func0(void *ptr, size_t size, size_t *real_size)
{
	
	*real_size = size & (-1 + (__kernel_size_t)size);
	return __get_free_pages(*real_size, get_order(size));
}
