vector abs_subtract(vector v1, vector v2) {
    vector result;
    result.length = v1.length;
    result.vals = malloc(sizeof(double) * result.length);
    if (result.vals == NULL && result.length != 0) {
        result.length = 0;
        return result;
    }
    for (uint32_t i = 0; i < result.length; i++) {
        double diff = v1.vals[i] - v2.vals[i];
        result.vals[i] = diff < 0 ? -diff : diff;
    }
    return result;
}
