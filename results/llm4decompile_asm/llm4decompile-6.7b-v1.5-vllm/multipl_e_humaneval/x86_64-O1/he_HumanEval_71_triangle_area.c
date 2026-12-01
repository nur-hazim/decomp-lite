double sub_1139(real_number a, real_number b, real_number c) {
    if (a + b >= c && a + c >= b && b + c >= a) {
        return round(1000.0 * sqrt((a + b + c) * (a + b + c) - 2 * (a * a + b * b + c * c)) / 4) / 1000.0;
    } else {
        return -1.0;
    }
}
