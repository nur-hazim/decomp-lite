 void
dct_human(float *data, int size)
{
    int i, j, k;
    float *p, *q;
    float sum;

    switch (size) {
    case 13:
        dct_human_13(data, 13);
        dct_human_13(data + 1024, 13);
        dct_human_13(data + 2048, 13);
        dct_human_13(data + 3072, 13);
        dct_human_13(data + 4096, 13);
        dct_human_13(data + 5120, 13);
        dct_human_13(data + 6144, 13);
        dct_human_13(data + 7168, 13);
        for (i = 0; i < 1024; i += 16) {
            for (j = 0; j < 13; j += 2) {
                p = data + i + j;
                q = data + i + j + 1024;
                sum = p[0] + q[0];
                p[0] = sum;
                p[1024] = sum - q[0];
                sum = p[2] + q[2];
                p[2] = sum;
                p[1026] = sum - q[2];
                sum = p[4] + q[4];
                p[4] = sum;
                p[1028] = sum - q[4];
                sum = p[6] + q[6];
                p[6] = sum;
                p[1030] = sum - q[6];
                sum = p[8] + q[8];
                p[8] = sum;
                p[1032] = sum - q[8];
                sum = p[10] + q[10];
                p[10] = sum;
                p[1034] = sum - q[10];
                sum = p[12] + q[12];
                p[12] = sum;
                p[1036] = sum - q[12];
            }
        }
        break;
    case 16:
        dct_human_16(data, 16);
        dct_human_16(data + 4096, 16);
        dct_human_16(data + 8192, 16);
        dct_human_16(data + 12288, 16);
        dct_human_16(data + 16384, 16);
        dct_human_16(data + 20480, 16);
        dct_human_16(data + 24576, 16);
        dct_human_16(data + 28672, 16);
        for (i = 0; i < 1024; i += 16) {
            for (j = 0; j < 16; j += 2) {
                p = data + i + j;
                q = data + i + j + 4096;
                sum = p[0] + q[0];
                p[0] = sum;
                p[4096] = sum - q[0];
                sum = p[2] + q[2];
                p[2] = sum;
                p[4098] = sum - q[2];
                sum = p[4] + q[4];
                p[4] = sum;
                p[4100] = sum - q[4];
                sum = p[6] + q[6];
                p[6] = sum;
                p[4102] = sum - q[6];
                sum = p[8] + q[8];
                p[8] = sum;
                p[4104] = sum - q[8];
                sum = p[10] + q[10];
                p[10] = sum;
                p[4106] = sum - q[10];
                sum = p[12] + q[12];
                p[12] = sum;
                p[4108] = sum - q[12];
                sum = p[14] + q[14];
                p[14] = sum;
                p[4110] = sum - q[14];
                sum = p[16] + q[16];
                p[16] = sum;
                p[4112] = sum - q[16];
            }
        }
        break;
    case 19:
        for (i = 0; i < 1024; i += 16) {
            for (j = 0; j < 19; j += 2) {
                p = data + i + j;
                q = data + i + j + 1024;
                sum = p[0] + q[0];
                p[0] = sum;
                p[1024] = sum - q[0];
                sum = p[2] + q[2];
                p[2] = sum;
                p[1026] = sum - q[2];
                sum = p[4] + q[4];
                p[4] = sum;
                p[1028] = sum - q[4];
                sum = p[6] + q[6];
                p[6] = sum;
                p[1030] = sum - q[6];
                sum = p[8] + q[8];
                p[8] = sum;
                p[1032] = sum - q[8];
                sum = p[10] + q[10];
                p[10] = sum;
                p[1034] = sum - q[10];
                sum = p[12] + q[12];
                p[12] = sum;
                p[1036] = sum - q[12];
                sum = p[14] + q[14];
                p[14] = sum;
                p[1038] = sum - q[14];
                sum = p[16] + q[16];
                p[16] = sum;
                p[1040] = sum - q[16];
                sum = p[18] + q[18];
                p[18] = sum;
                p[1042] = sum - q[18];
            }
        }
        break;
    }
}
