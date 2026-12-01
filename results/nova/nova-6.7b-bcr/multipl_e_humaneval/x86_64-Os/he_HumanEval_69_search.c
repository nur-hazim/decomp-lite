static u_int
func0(const char *const *list, size_t size)
{
	u_int *lengths;
	u_int i, longest;

	if (list == NULL || size == 0)
		return (-1);

	longest = -1;
	lengths = malloc(size * sizeof(u_int));
	if (lengths == NULL)
		return (-1);

	for (i = 0; i < size; i++) {
		lengths[i] = utf8_strwidth(list[i], size * sizeof(char *));
		utf8_check(list[i], size * sizeof(char *), lengths + i,
		    func0_cb);
	}

	for (i = 0; i < size; i++) {
		if (i > 0 && lengths[i] == lengths[i - 1])
			continue;
		if (lengths[i] > longest)
			longest = lengths[i];
	}

	free(lengths);
	return (longest);
}
