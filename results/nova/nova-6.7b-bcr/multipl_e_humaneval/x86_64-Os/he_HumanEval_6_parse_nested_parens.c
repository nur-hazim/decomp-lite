static size_t *func0(const char *str, size_t *count)
{
	size_t *sizes;
	size_t level = 0;
	size_t max_level = 0;
	bool in_size = false;

	if (!str)
		return NULL;

	for (; *str; str++) {
		if (*str =='')
			continue;

		if (*str == '(') {
			level++;
			in_size = false;
		} else if (*str == ')') {
			if (level > max_level)
				max_level = level;
			level--;
		} else {
			if (!in_size) {
				in_size = true;
				sizes = realloc_array(count, level + 1,
						      sizeof(*count));
				if (!sizes)
					return NULL;
			}

			if (*str =='') {
				if (level > max_level)
					max_level = level;
				count[level] = level == 0? 0 : max_level;
				level = 0;
			}
		}
	}

	if (level > max_level)
		max_level = level;
	count[level] = level == 0? 0 : max_level;

	return sizes;
}
