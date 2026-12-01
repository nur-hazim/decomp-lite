 void sub_10f9(char *a1, char *a2)
{
    int v3;
    int v4;
    int v5;
    int v6;
    v3 = v4 = 0;
    while (1) {
        v6 = 0;
        v5 = 0;
        while (a2[v5] != 0) {
            if (a1[v3] == a2[v5]) {
                v6 = 1;
            }
            v5++;
        }
        if (v6 != 1) {
            if (v6 == 0) {
                a1[v4++] = a1[v3];
            }
            v3++;
        }
        if (a1[v3] == 0) {
            a1[v4] = 0;
            break;
        }
    }
    return;
}
