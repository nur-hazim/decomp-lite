int
FUN_001010f9(double *array, int length, double *result)
{
    int half;
    int other_half;
    double temp_result;
    int status = 0;

    if (length == 0) {
        temp_result = 0.0;
    } else {
        half = (length - 1) / 2;
        other_half = length / 2;
        if (half == other_half) {
            temp_result = array[half];
        } else {
            temp_result = (array[half] + array[other_half]) * 0.5;
        }
    }
    *result = temp_result;

    return status;
}
