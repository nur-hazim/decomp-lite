static void func0(char *str, char ch)
{
	char *pr = str, *pw = str;

	while (*pr) {
		*pw = *pr++;
		pw += (*pw!= ch);
	}
	*pw = '\0';
}
