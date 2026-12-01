double *
get_starting_point(
    long **distance_matrix,
    int number_of_points,
    long number_of_dimensions)
{

    int row, col;
    int start_row = -1;
    int start_col = -1;
    for (row = 0; row < number_of_points; row++)
        for (col = 0; col < number_of_points; col++)
            if (distance_matrix[row][col] == 1) {
                start_row = row;
                start_col = col;
                break;
            }
        if (start_row != -1)
            break;


    int i;
    int offset_row[4] = {-1, 1, 0, 0};
    int offset_col[4] = {0, 0, -1, 1};
    long min_distance = -1;
    for (i = 0; i < 4; i++) {
        int new_row = start_row + offset_row[i];
        int new_col = start_col + offset_col[i];
        if (new_row >= 0 && new_row < number_of_points &&
            new_col >= 0 && new_col < number_of_points &&
            (min_distance == -1 ||
             min_distance > distance_matrix[new_row][new_col]))
            min_distance = distance_matrix[new_row][new_col];
    }


    double *starting_point = (double *) malloc(number_of_dimensions * sizeof(double));
    if (starting_point == NULL)
        return NULL;
    for (long dim = 0; dim < number_of_dimensions; dim++)
        if (dim % 2 == 0)
            starting_point[dim] = 1;
        else
            starting_point[dim] = min_distance;
    return starting_point;
}
