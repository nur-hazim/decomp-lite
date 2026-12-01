void func0(struct Substring *s, const char *str)
{
	int i = 0;
	while (str[i]) {
		s->to = str[i];
		if (s->to!= str[i])
			s->count++;
		else
			i++;
		s->from++;
	}
	if (!str[i])
		s->to = s->from - s->count;
}
