char *func0(long long int a, long long int b, long long int x, long long int y) {
    long long int min, max;
    min = x;
    max = y;
    if (x > a)
        min = x;
    if (y < b)
        max = y;
    if (min > max)
        return "Vladik";
    if (max - min < 2)
        return "Vladik";
    for (long long int i = 2; i * i <= max - min; i++) {
        if ((i * i) == (max - min))
            return "Vladik";
    }
    return "Valera";
}
