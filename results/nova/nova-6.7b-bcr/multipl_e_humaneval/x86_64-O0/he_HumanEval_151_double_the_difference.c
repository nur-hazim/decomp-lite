long long func0(struct Array arr) {
    long long sum = 0;
    for (size_t i = 0; i < arr.length; i++) {
        double type = arr.A[i];
        if (type >= 0 && type == (int)type) {
            long long type_int = (long long)type;
            if (type_int % 2!= 0) {
                sum += type_int * type_int;
            }
        }
    }
    return sum;
}
