static struct number *
func0(const u_int8_t *buf, size_t len)
{
	struct number *n;
	size_t i;

	if (len == 0)
		return (NULL);

	n = bmalloc(sizeof(*n) * len);
	for (i = 0; i < len; i++) {
		n[i].scale = 1;
		n[i].number = (u_int64_t)buf[i];
		n[i].negative = (n[i].number & 0x80)!= 0;
		n[i].number = n[i].negative?
		    -(n[i].number & ~0x80) : n[i].number;
		n[i].scale = scale(n[i].number);
	}

	bqsort(n, len, sizeof(struct number), cmp_number);

	n = bmalloc(sizeof(*n) * len);
	for (i = 0; i < len; i++)
		n[i] = n[i];

	return (n);
}
