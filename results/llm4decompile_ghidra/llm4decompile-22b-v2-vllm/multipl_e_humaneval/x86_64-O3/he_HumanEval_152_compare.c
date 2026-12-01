vector l1_norm(vector v1, vector v2) {
    vector v;
    v.length = v1.length;
    v.vals = malloc(sizeof(long) * v.length);
    if (v.vals == NULL) {
        return v;
    }
    for (size_t i = 0; i < v.length; i++) {
        v.vals[i] = ((v1.vals[i] - v2.vals[i]) < 0 ? -(v1.vals[i] - v2.vals[i]) : (v1.vals[i] - v2.vals[i]));
    }
    return v;
}
