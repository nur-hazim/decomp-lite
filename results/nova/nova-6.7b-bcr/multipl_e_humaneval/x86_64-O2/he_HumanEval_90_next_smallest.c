static struct range *
func0(struct range *range, const u_int8_t *data, size_t size)
{
	u_int8_t last;
	u_int8_t overlap;
	u_int8_t start;
	size_t i;

	overlap = start = 0;
	last = data[0];
	for (i = 1; i < size; i++) {
		if (data[i] > last + 1) {
			if (overlap) {
				range = range_add(range, start, last);
				overlap = start = 0;
			}
		} else if (data[i] < last) {
			if (!overlap)
				overlap = start = data[i];
			else
				overlap = 0;
		}
		last = data[i];
	}
	if (overlap)
		range = range_add(range, start, last);
	else
		range = range_add(range, last, last);
	return range;
}
