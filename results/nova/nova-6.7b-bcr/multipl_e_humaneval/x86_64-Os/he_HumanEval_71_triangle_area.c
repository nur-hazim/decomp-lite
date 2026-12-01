double func0(double a, double b, double c) {
    double s, area;

    if ((a + b > c) && (a + c > b) && (b + c > a)) {
        s = (a + b + c) / 2;
        area = sqrt(s * (s - a) * (s - b) * (s - c));
        return area / M_PI;
    }
}
