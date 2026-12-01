void
set_matrix_to_identity(GLfloat m[4][4])
{
    int i, j;

    for (i = 0; i < 4; i++)
 for (j = 0; j < 4; j++)
     m[i][j] = 0.0;

    for (i = 0; i < 4; i++)
 m[i][i] = 1.0;
}
