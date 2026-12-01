 bool sub_10f9(long a1, long a2, long a3) {
    long v1 = a1;
    long v2 = a2;
    long v3 = a3;
    long v4 = v1 * v1;
    long v5 = v2 * v2;
    long v6 = v3 * v3;
    return (v4 + v5 == v6 || v4 + v6 == v5 || v5 + v6 == v4) & 1;
}
