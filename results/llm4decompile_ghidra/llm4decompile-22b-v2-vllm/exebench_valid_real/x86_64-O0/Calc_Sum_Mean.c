void
FUN_001010f9(double *ptr_vector_x, double *ptr_sum, double *ptr_average)
{
    int i;
    *ptr_sum = 0;
    for (i = 0; i < 100; i++) {
        *ptr_sum += ptr_vector_x[i];
    }
    *ptr_average = *ptr_sum / 100;
}
