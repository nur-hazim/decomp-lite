void
ScaleMatrix(float *mat, float x, float y, float z)
{
    mat[0] *= x;
    mat[1] *= x;
    mat[2] *= x;

    mat[4] *= y;
    mat[5] *= y;
    mat[6] *= y;

    mat[8] *= z;
    mat[9] *= z;
    mat[10] *= z;
}
