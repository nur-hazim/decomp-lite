static size_t func0(const struct range *ranges, size_t nranges,
		       u16 type)
{
	size_t i, j, nranges_by_type = 0;

	for (i = 0; i < nranges; i++) {
		for (j = 0; j < ranges[i].nr_types; j++) {
			if (ranges[i].types[j] == type)
				nranges_by_type++;
		}
	}

	if (nranges_by_type) {
		struct range *new_ranges = kzalloc(sizeof(*new_ranges) *
						   nranges_by_type, GFP_KERNEL);
		size_t k = 0;

		for (i = 0; i < nranges; i++) {
			for (j = 0; j < ranges[i].nr_types; j++) {
				if (ranges[i].types[j] == type) {
					new_ranges[k].start = ranges[i].start;
					new_ranges[k].end = ranges[i].end;
					k++;
				}
			}
		}
		ranges = new_ranges;
		nranges = nranges_by_type;
	}

	return nranges;
}
