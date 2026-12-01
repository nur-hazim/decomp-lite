static size_t func0(const char *const *names, size_t nmemb)
{
	size_t i, j;

	for (i = 0; i < nmemb; i++) {
		char **new_names = realloc(names[i], (nmemb - 1) * sizeof(*names));

		if (!new_names)
			break;

		for (j = i; j < nmemb; j++) {
			new_names[j] = names[j + 1];
			if (j >= i)
				new_names[j - 1] = names[j];
		}

		names = new_names;
	}

	return nmemb;
}
