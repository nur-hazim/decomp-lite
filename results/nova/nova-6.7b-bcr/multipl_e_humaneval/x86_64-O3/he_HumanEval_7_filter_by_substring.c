static struct gpio_desc **func0(struct gpio_desc **descs,
						size_t count,
						match_fn_t match)
{
	struct gpio_desc **matches;
	size_t i, j;

	if (!match ||!descs)
		return NULL;

	matches = kcalloc(count, sizeof(*matches), GFP_KERNEL);
	if (!matches)
		return NULL;

	for (i = 0, j = 0; i < count; i++) {
		struct gpio_desc *desc = descs[i];

		if (desc && match(desc, match))
			matches[j++] = desc;
	}

	if (j == 0) {
		kfree(matches);
		return NULL;
	}

	return matches;
}
