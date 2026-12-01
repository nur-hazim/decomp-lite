void func0(double x, double y, double *lat, double *lon) {
    *lat = x * DEG_RAD;
    *lon = y * DEG_RAD - 3728.0 * DEG_RAD;
}
