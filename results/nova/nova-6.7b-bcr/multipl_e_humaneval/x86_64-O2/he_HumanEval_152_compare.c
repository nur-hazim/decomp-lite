static inline __u32 *func0(__u32 *start, __u32 len, __u32 *small)
{
	__u32 *end = start + len;
	__u32 *small_end = small + len;
	__u32 *dest = small;

	start = ceph_mdsmap_find_first_complete(start, len);
	if (!len ||!start)
		return NULL;

	while (start!= end) {
		if (*start < *dest)
			*dest = *start;
		start++;
		dest++;
	}
	return small;
}
