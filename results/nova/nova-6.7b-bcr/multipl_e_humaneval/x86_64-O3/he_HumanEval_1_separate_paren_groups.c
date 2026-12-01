struct expr *func0(const char *s)
{
	size_t len = strlen(s);
	char *tmp, *p;
	struct expr **stack = NULL;
	size_t stack_cnt = 0, stack_sz = 0;
	size_t i, paren_cnt = 0;

	tmp = malloc(len + 1);
	if (!tmp)
		return NULL;

	for (i = 0; i < len; i++) {
		if (s[i] =='')
			continue;

		if (s[i] == '(') {
			paren_cnt++;
			continue;
		}

		if (paren_cnt) {
			if (s[i] == ')')
				paren_cnt--;
			continue;
		}

		tmp[stack_cnt++] = s[i];
		if (s[i] == '(') {
			p = strdup(tmp);
			if (!p) {
				free(tmp);
				return NULL;
			}
			tmp = p;
			stack = xrealloc(stack, ++stack_sz * sizeof(*stack));
			stack[stack_cnt - 1] = func0(tmp);
			if (!stack[stack_cnt - 1]) {
				free(tmp);
				return NULL;
			}
		}
	}

	return expr_alloc_symbol(tmp);
}
