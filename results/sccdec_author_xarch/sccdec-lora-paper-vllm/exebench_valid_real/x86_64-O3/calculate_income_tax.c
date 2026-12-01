 int
convert_to_human(double value, double *result, double *unit)
{
    if (value < 0)
        return 1;
    if (value < 1000) {
        *result = value;
        *unit = 1;
    } else if (value < 10000000) {
        *result = value / 1000;
        *unit = 1000;
    } else {
        *result = value / 10000000;
        *unit = 10000000;
    }
    return 0;
}
