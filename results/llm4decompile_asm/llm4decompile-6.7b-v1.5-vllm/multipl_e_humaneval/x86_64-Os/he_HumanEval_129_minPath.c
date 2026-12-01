struct_1135 sub_1139(struct_1135 ** p, int rows, long cols)
{
    int i, j, k;
    int i_min = -1, j_min = -1;
    long min = -1;
    struct_1135 result;
    result.cols = cols;
    result.rows = 1;
    for (i = 0; i < rows; i++)
        for (j = 0; j < rows; j++)
            if (p[i][j].value == 1) {
                i_min = i;
                j_min = j;
                goto L1;
            }
L1:
    int di[4] = { -1, 0, 1, 0 };
    int dj[4] = { 0, 1, 0, -1 };
    for (k = 0; k < 4; k++) {
        int i_ = i_min + di[k];
        int j_ = j_min + dj[k];
        if (i_ < 0 || i_ >= rows || j_ < 0 || j_ >= rows)
            continue;
        long v = p[i_][j_].value;
        if (min == -1 || v < min)
            min = v;
    }
    result.data = malloc(cols * sizeof(long));
    if (result.data == NULL)
        return result;
    for (i = 0; i < cols; i++)
        result.data[i] = (i % 2) ? min : 1;
    return result;
}
