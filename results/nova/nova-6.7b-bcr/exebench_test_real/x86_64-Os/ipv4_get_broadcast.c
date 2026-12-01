static inline void *func0(void *ptr, size_t size, size_t *real_size)
{
	
	*real_size = size & -size;

	
	return (void *) (((unsigned long) ptr) & -(unsigned long) ptr?
			 (unsigned long) ptr : 0 - (unsigned long) ptr);
}
