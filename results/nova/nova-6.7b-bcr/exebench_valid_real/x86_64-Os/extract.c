void func0(unsigned char *buf, int len, int c1, int c2, int c3, int *start, int *end)
{
	int i, j;

	*start = *end = 0;

	
	for (i = 0; i < c1; i++)
		if (buf[i] == 0xcb && buf[i+1] == 0xbd)
			break;

	
	if (i == c1)
		for (i = 0; i < c1; i++)
			if (buf[i] == 0xca && buf[i+1] == 0xbb)
				break;

	
	if (i == c1)
		for (i = 0; i < c1; i++)
			if (buf[i] == 0xcb && buf[i+1] == 0xbc)
				break;

	*start = i;

	
	for (j = i; j < c1; j++)
		if (buf[j] == 0xcb && buf[j+1] == 0xbd)
			break;

	
	if (j == c1)
		for (j = i; j < c1; j++)
			if (buf[j] == 0xca && buf[j+1] == 0xbb)
				break;

	*end = j;

	
	for (i = j; i < c1; i++)
		if (buf[i] == 0xcb && buf[i+1] == 0xbc)
			break;

	
	if (i == c1)
		for (i = j; i < c1; i++)
			if (buf[i] == 0xca && buf[i+1] == 0xbb)
				break;

	*start = i;
	*end = j;
}
