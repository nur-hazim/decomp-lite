static __u32 *func0(__u32 *start, __u32 len, __u32 *small)
{
	__u32 *end = start + len;
	__u32 *ptr = start;
	__u32 *s = small;
	__u32 carry = 0;

	while (ptr!= end) {
		carry = *ptr - carry - *s;
		if (carry >= (__u32)0x100000000UL) {
			carry -= (__u32)0x100000000UL;
			*ptr = carry;
		} else {
			*ptr = carry;
			s++;
		}
		ptr++;
	}
	return start;
}
