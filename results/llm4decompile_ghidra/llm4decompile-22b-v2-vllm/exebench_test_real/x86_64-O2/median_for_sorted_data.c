int
FUN_00101100(double *array, int length, double *result)
{
    double sum = 0.0;
    int half = length / 2;
    int index = (length - 1) / 2;

    if (length != 0) {
        sum += array[index];
        if (index != half) {
            sum += array[half];
            sum *= 0.5;
        }
    }
    *result = sum;
    return 0;
}
