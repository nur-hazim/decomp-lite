static struct Matrix
func0(struct Matrix m)
{
	size_t		i, j;
	struct Matrix	n;

	n.rows = m.cols;
	n.cols = m.rows;

	if (n.rows == 0) {
		n.data = NULL;
		n.rowsize = 0;
		return n;
	}

	n.data = malloc(n.rowsize * (n.rows - 1));
	if (n.data == NULL) {
		n.data = NULL;
		n.rowsize = 0;
		return n;
	}

	for (i = 1; i < n.rows; i++)
		for (j = 1; j < n.rows; j++)
			n.data[i * n.rowsize + j] = m.data[j * m.rowsize + i];

	return n;
}
