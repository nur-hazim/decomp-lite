static long func0(const char *s, long def)
{
	char *end;
	long n;

	n = strtol(s, &end, 10);
	if ((*end == '\0') || (*end =='') || (*end == '\t'))
		return n;
	return def;
}
