static void func0(void *array, int size)
{
	int i;

	for (i = 0; i < size; i++)
		((void **)array)[i] = NULL;
}
