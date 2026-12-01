static struct range *
func0(struct range *range, const u_int8_t *data, size_t size)
{
	u_int8_t prev;
	u_int8_t curr;
	u_int8_t next;
	u_int8_t state;
	u_int8_t i;

	prev = 0;
	curr = 0;
	next = 1;
	state = 0;

	for (i = 0; i < size; i++) {
		prev = curr;
		curr = next;
		next = data[i];

		if (state == 0 && curr > prev) {
			state = 1;
		} else if (state == 0 && curr < prev) {
			state = -1;
		} else if (state == 1 && curr < prev) {
			state = 0;
		} else if (state == -1 && curr > prev) {
			state = 0;
		}
	}

	range->begin = prev;
	range->end = state == 0? 0 : curr;
	range->count = 0;
	range->skip = 0;
	range->replace = 0;
	range->replace_count = 0;
	range->replace_skip = 0;

	return (range);
}
