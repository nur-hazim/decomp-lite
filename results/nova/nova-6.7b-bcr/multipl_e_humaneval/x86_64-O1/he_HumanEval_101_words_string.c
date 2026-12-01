struct string_list *func0(const char *str)
{
	char *s, *p;
	size_t nr = 0, alloc = 0;
	struct string_list *list = NULL;

	if (!str)
		return NULL;

	for (s = (char *)str; *s; s++) {
		if (*s =='' || *s == ',')
			continue;
		nr++;
	}
	if (!nr)
		return NULL;

	list = xcalloc(nr, sizeof(struct string_list));
	if (!list)
		return NULL;

	for (p = (char *)str, s = p; *p; p++) {
		if (*p =='' || *p == ',') {
			int len = p - s;
			char *item = xmalloc(len + 1);
			memcpy(item, s, len);
			item[len] = '\0';
			list[alloc++] = item;
			s = p + 1;
		}
	}
	return list;
}
