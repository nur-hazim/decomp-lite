float func0(float t, float x, float y, int i) {
    float k1, k2, k3, k4;
    k1 = h * f(x, y, t);
    k2 = h * f(x + k1 / 2, y, t + h / 2);
    k3 = h * f(x + k2 / 2, y, t + h / 2);
    k4 = h * f(x + k3, y, t + h);
    return x + (k1 + 2 * k2 + 2 * k3 + k4) / 6;
}
