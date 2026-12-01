int solve(int grid[16][6])
{
    int row, col;
    int found = 0;

    for (row = 0; row < 16 && !found; ++row)
    {
        for (col = 0; col < 6 && !found; ++col)
        {
            if (grid[row][col] == 0)
            {
                grid[row][col] = 1;
                found = 1;
            }
        }
    }

    return found;
}
