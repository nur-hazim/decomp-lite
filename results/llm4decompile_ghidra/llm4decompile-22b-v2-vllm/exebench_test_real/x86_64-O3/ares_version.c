const char *
git_version(int *major, int *minor, int *patch)
{
	if (major)
		*major = 1;
	if (minor)
		*minor = 7;
	if (patch)
		*patch = 1;

	return "1.7.1";
}
