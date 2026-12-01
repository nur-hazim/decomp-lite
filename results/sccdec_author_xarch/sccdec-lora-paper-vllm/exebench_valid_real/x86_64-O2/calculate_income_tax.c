 int
convert_to_human(double value, double *result, double *unit)
{
    if (value < 0)
        return 1;
    if (value < 1024) {
        *result = value;
        *unit = 1;
    } else if (value < 1024 * 1024) {
        *result = value / 1024;
        *unit = 1024;
    } else {
        *result = value / (1024 * 1024);
        *unit = 1024 * 1024;
    }
    return 0;
}
