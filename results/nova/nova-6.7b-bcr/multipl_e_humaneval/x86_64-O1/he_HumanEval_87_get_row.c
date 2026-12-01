static size_t func0(struct entry *entries, size_t count,
				  struct entry *entry)
{
	size_t i, j, k, removed = 0;

	for (i = 0; i < count; i++) {
		for (j = 0; j < entries[i].count; j++)
			if (entries[i].refs[j] == entry)
				removed++;
	}

	if (removed) {
		for (i = 0; i < count; i++) {
			for (j = entries[i].count - 1; j >= 0; j--) {
				if (entries[i].refs[j] == entry) {
					entries[i].refs[j] = NULL;
					entries[i].count--;
				}
			}
		}
	}

	return removed;
}
