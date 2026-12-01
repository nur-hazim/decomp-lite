static int func0(struct evsel *evsel)
{
	int fd = evsel->fd;

	evsel->fd = -1;
	return fd;
}
