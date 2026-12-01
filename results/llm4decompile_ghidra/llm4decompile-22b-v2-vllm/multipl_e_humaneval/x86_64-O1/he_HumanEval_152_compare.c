vector subtract_vectors(vector v1, vector v2) {
    vector result;
    result.length = v1.length;
    result.vals = malloc(sizeof(double) * result.length);

    if (result.vals == NULL) {
        result.length = 0;
        return result;
    }

    for (uint32_t i = 0; i < result.length; i++) {
        result.vals[i] = v1.vals[i] - v2.vals[i];

        if (result.vals[i] < 0) {
            result.vals[i] *= -1;
        }
    }

    return result;
}
