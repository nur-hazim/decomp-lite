static struct range *func0(u8 *buf, size_t n)
{
	u8 *p;
	u8 prev = 0;
	u8 run = 0;
	size_t i;
	u8 start = 0;
	struct range *ranges;

	for (i = 0; i < n; i++) {
		p = &buf[i];
		if (*p & 0x01) {
			run ^= 1;
		} else {
			if (run == 0) {
				start = *p;
				run = 1;
			} else if (*p > prev) {
				run++;
			} else {
				break;
			}
		}
		prev = *p;
	}

	if (run == 0)
		return NULL;

	ranges = kzalloc(sizeof(*ranges), GFP_KERNEL);
	if (!ranges)
		return NULL;

	ranges->start = start;
	ranges->len = run;

	return ranges;
}
