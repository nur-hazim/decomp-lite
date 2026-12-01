void hadamard_transform(float *data) {
    float v0 = data[0];
    float v1 = data[1];
    float v2 = data[2];
    float v3 = data[3];

    float s01 = v0 + v1;
    float d01 = v0 - v1;
    float s23 = v2 + v3;
    float d23 = v2 - v3;

    data[0] = s01 + s23;
    data[2] = s01 - s23;
    data[1] = d01 + d23;
    data[3] = d01 - d23;
}
