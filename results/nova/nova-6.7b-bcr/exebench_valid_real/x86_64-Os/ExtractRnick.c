static int func0(char *out, const char *in)
{
	int i = 0;

	if (*in == ':')
		in++;

	while (*in && *in!= '!' && *in!= ';')
		out[i++] = *in++;

	out[i] = '\0';

	return (out[0]!= '\0' && out[0]!= '/');
}
