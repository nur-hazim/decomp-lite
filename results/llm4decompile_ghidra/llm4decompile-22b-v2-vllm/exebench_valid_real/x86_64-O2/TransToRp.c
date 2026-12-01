void
ExtractRotation(const double *matrix, double *rot, double *scale)
{
    int i, j;


    for (i = 0; i < 3; i++)
 for (j = 0; j < 3; j++)
     rot[i * 3 + j] = matrix[i * 4 + j];


    for (i = 0; i < 3; i++)
 scale[i] = matrix[i * 4 + 3];
}
