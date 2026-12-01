static inline __u32 *func0(__u32 *old, __u32 *new,
					__u32 num_words)
{
	__u32 *diff = kmalloc(num_words * sizeof(__u32));
	__u32 *op = old;
	__u32 *np = new;
	__u32 *dp = diff;

	if (!diff)
		return NULL;

	while (num_words--)
		*(dp++) = (*(op++) - *(np++));

	return diff;
}
