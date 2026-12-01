long long* spiralOrder(long long** matrix, int matrixRowSize, int matrixColSize) {
    int i, j;
    int row = -1, col = -1;
    for (i = 0; i < matrixRowSize; ++i)
        for (j = 0; j < matrixRowSize; ++j)
            if (matrix[i][j] == 1) {
                row = i;
                col = j;
                break;
            }
    int dr[4] = {0, 1, 0, -1};
    int dc[4] = {1, 0, -1, 0};
    int direction = 0;
    long long *nums = (long long*)malloc(matrixColSize * sizeof(long long));
    if (nums) {
        for (i = 0; i < matrixColSize; ++i) {
            if (i & 1)
                nums[i] = matrix[row][col];
            else
                nums[i] = 1;
            row += dr[direction];
            col += dc[direction];
            if (row < 0 || row >= matrixRowSize || col < 0 || col >= matrixRowSize || matrix[row][col] != 0) {
                row -= dr[direction];
                col -= dc[direction];
                direction = (direction + 1) % 4;
                row += dr[direction];
                col += dc[direction];
            }
        }
    }
    return nums;
}
