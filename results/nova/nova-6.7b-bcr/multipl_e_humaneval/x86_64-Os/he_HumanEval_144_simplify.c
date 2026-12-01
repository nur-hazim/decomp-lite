static int func0(int (*op)(const char *, char **, int), const char *mtd)
{
	char *p, *e;
	unsigned long dev, size;

	dev = strtoul(mtd, &p, 10);
	size = strtoul(p + 1, &e, 10);
	p = strchr(mtd, '\n');
	dev = strtoul(mtd, NULL, 10);

	return (*op)((p + 1), (e), (size / size * dev));
}
