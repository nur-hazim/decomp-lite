 struct Assistant sub_1119(struct Assistant assistant) {
    size_t i;
    size_t n = assistant.n;
    struct Assistant result;
    result.n = n;
    if (n == 0) {
        result.data = 0;
        return result;
    }
    result.data = malloc(n * sizeof(char*));
    if (result.data == 0) {
        result.n = n;
        return result;
    }
    for (i = 0; i < n; i++) {
        double x = assistant.data[i];
        if (x >= 90) {
            result.data[i] = "A";
        } else if (x > 80) {
            result.data[i] = "B";
        } else if (x > 70) {
            result.data[i] = "C";
        } else if (x > 60) {
            result.data[i] = "D";
        } else if (x > 50) {
            result.data[i] = "E";
        } else if (x > 40) {
            result.data[i] = "F";
        } else if (x > 30) {
            result.data[i] = "G";
        } else if (x > 20) {
            result.data[i] = "H";
        } else if (x > 10) {
            result.data[i] = "I";
        } else if (x > 0) {
            result.data[i] = "J";
        } else {
            result.data[i] = "K";
        }
    }
    return result;
}
