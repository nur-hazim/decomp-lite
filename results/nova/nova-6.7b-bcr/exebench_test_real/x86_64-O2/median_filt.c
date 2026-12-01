float func0(float *v) {
    float aux[8] = {0.0};
    int i, j, k;
    for (i = 0; i < 8; i++) {
        for (j = -1; j < 7; j++) {
            if (v[i] > aux[j + 1]) {
                if (j == -1) {
                    for (k = 7; k > j + 1; k--) {
                        aux[k] = aux[k - 1];
                    }
                    aux[j + 1] = v[i];
                } else {
                    for (k = j + 1; k < 8; k++) {
                        aux[k] = aux[k - 1];
                    }
                    aux[j + 1] = v[i];
                }
                break;
            }
        }
    }
    return aux[0];
}
