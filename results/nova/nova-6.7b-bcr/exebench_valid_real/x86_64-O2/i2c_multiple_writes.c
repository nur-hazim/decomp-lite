int func0(int fd, int seals, const char *err_msg)
{
	int rc = -1;

	rc = fcntl(fd, err_msg, seals);
	if (rc == -1)
		return -1;

	if (rc!= seals)
		return -1;

	return rc;
}
