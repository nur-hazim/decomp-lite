static int32_t *func0(int32_t **costs, int32_t rows, int32_t cols)
{
	int32_t i, j, *path;
	int32_t min = -1;

	for (i = 0; i < rows; i++) {
		for (j = 0; j < cols; j++) {
			if (costs[i][j] == 1) {
				min = costs[i][j];
				break;
			}
			if (min == -1 || costs[i][j] < min)
				min = costs[i][j];
		}
		if (min!= -1)
			break;
	}

	path = malloc(cols * sizeof(int32_t));
	for (j = 0; j < cols; j++)
		path[j] = -1;

	for (i = i; i < rows; i++) {
		if (min == -1 || costs[i][j] < min)
			min = costs[i][j];
		path[j] = i;
	}

	return path;
}
