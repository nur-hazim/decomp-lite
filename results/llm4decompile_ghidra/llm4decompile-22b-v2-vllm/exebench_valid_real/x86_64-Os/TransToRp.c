void
ExtractRotation(
    const double matrix[4][4],
    double rotation[3][3],
    double translation[3]
    )
{
    int i, j;

    for (i = 0; i < 3; i++) {
 for (j = 0; j < 3; j++) {
     rotation[i][j] = matrix[i][j];
 }
    }

    for (i = 0; i < 3; i++) {
 translation[i] = matrix[i][3];
    }
}
