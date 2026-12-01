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

		if (!stack_cnt) {
			tmp[0] = '\0';
			p = strchr(s + i,'');
			if (!p)
				p = s + len;
			strncpy(tmp, s + i, p - (s + i));
			tmp[p - (s + i)] = '\0';
			i = p - s;
		}

		p = expr_alloc_symbol(tmp);
		if (!p) {
			free(tmp);
			return NULL;
		}
		stack = xrealloc(stack, (stack_cnt + 1) * sizeof(*stack));
		stack[stack_cnt++] = p;
	}

	free(tmp);
	return expr_eliminate_yn(stack);
}
