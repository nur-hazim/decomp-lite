 void sub_10f9(int param1, int param2, int param3, int *param4, int *param5, int *param6) {
    int v1;
    int v2;
    int v3;

    v1 = (param2 < param1) ? param1 : param2;
    if (param3 > v1) {
        v1 = param3;
    }
    v2 = (param2 < param1) ? param2 : param1;
    if (param3 < v2) {
        v2 = param3;
    }
    if (v1 == 0) {
        *param6 = 0;
        *param4 = 0;
        *param5 = 0;
    } else if (v1 == v2) {
        *param4 = 0;
    } else if (v1 == param1 && param2 >= param3) {
        *param4 = (param2 - param3) * 600 / (v1 - v2);
    } else if (v1 == param1 && param2 < param3) {
        *param4 = (param2 - param3) * 60 / (v1 - v2) + 360;
    } else if (v1 == param2) {
        *param4 = (param3 - param1) * 60 / (v1 - v2) + 120;
    } else {
        *param4 = (param1 - param2) * 60 / (v1 - v2) + 240;
    }
    *param4 *= 10;
    if (*param4 >= 0) {
        while (*param4 >= 3600) {
            *param4 -= 3600;
        }
    } else {
        while (*param4 <= -3600) {
            *param4 += 3600;
        }
    }
    *param5 = (v1 - v2) * 255 / v1;
    *param6 = v1;
}
