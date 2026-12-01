static size_t *func0(const char *s)
{
	size_t *out = NULL;
	size_t len = 0;
	size_t i = 0;
	bool in_num = false;
	bool in_parens = false;
	int parens_depth = 0;

	if (!s)
		return NULL;

	while (s[i]) {
		if (s[i] =='' &&!in_num) {
			len++;
		} else if (s[i] =='' && in_num) {
			in_num = false;
		} else if (s[i] == '(') {
			in_num = false;
			in_parens = true;
			parens_depth++;
		} else if (s[i] == ')') {
			in_num = false;
			in_parens = true;
			parens_depth--;
		} else {
			in_num = true;
		}
		i++;
	}

	if (len == 0)
		return NULL;

	out = bzalloc(sizeof(size_t) * len);

	i = 0;
	len = 0;
	size_t start = 0;
	in_num = false;
	in_parens = false;
	parens_depth = 0;

	while (s[i]) {
		if (s[i] =='' &&!in_num) {
			out[len] = i - start;
			len++;
			start = i + 1;
		} else if (s[i] =='' && in_num) {
			in_num = false;
		} else if (s[i] == '(') {
			in_num = false;
			in_parens = true;
			parens_depth++;
		} else if (s[i] == ')') {
			in_num = false;
			in_parens = true;
			parens_depth--;
		}
		i++;
	}

	return out;
}
