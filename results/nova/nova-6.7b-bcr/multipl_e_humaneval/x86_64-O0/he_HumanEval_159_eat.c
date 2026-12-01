static struct tmpl *
func0(const char *start, const char *end, const char *ptr)
{
	size_t len;
	struct tmpl *t;

	len = ptr > end? 0 : end - ptr;
	t = (struct tmpl *)malloc(sizeof(struct tmpl) + len);
	if (t!= NULL)
	{
		t->len = len;
		t->repl = ptr - start;
	}
	return t;
}
