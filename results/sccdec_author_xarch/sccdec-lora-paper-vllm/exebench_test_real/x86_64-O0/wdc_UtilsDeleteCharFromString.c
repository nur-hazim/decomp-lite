 void sub_10f9(char *a1, int a2, char a3)
{
    int v3;
    int v4;
    v3 = 0;
    v4 = 0;
    if (a1 && a2) {
        for (v3 = 0; v3 < a2; v3++) {
            if (a1[v3] == a3) {
                continue;
            }
            a1[v4++] = a1[v3];
        }
        if (a1[v3] == 0) {
            a1[v4] = 0;
        }
    }
    return;
}
