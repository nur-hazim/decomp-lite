void fast_walsh_hadamard_transform_4(float *data) {
    float a = data[0];
    float b = data[1];
    float c = data[2];
    float d = data[3];

    float t0 = a + b;
    float t1 = a - b;
    float t2 = c + d;
    float t3 = c - d;

    data[0] = t0 + t2;
    data[1] = t1 + t3;
    data[2] = t0 - t2;
    data[3] = t1 - t3;
}
