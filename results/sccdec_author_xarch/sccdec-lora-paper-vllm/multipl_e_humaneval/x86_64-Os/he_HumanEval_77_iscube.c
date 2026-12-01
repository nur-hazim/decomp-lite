uchar sub_1139(ulonglong arg1) {
    double v0 = cbrt((double)arg1);
    ulonglong v1 = (ulonglong)round(v0);
    ulonglong result = v1 * v1 * v1;
    return (result == arg1);
}
