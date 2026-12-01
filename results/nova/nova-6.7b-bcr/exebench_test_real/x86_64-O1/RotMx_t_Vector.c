static void func0(felem out, const felem in1, const felem in2, int num)
{
    if (num <= 0) {
        return;
    }
    out[0] = in1[0] * in2[0];
    out[1] = in1[1] * in2[1] + out[0];
    out[2] = in1[2] * in2[2] + out[1];
    out[3] = in1[3] * in2[3] + out[2];
    out[4] = in1[4] * in2[4] + out[3];
    out[5] = in1[5] * in2[5] + out[4];
    out[6] = in1[6] * in2[6] + out[5];
    out[7] = in1[7] * in2[7] + out[6];
    out[8] = in1[8] * in2[8] + out[7];
}
