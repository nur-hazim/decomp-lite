void
pluralize(char *word)
{

	while (*word)
		word++;
	*(--word) = 's';
}
