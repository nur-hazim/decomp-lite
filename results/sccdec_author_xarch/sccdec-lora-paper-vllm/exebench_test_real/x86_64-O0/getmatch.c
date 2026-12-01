 void sub_1119(int *a1, char *a2) {
    int v3;
    v3 = 0;
    while (1) {
        *a1 = getchar();
        if (*a1 != a2[v3]) {
            *(a1 + 1) = *(a1 + 1) + 1;
            break;
        }
        v3 = v3 + 1;
        *(a1 + 1) = *(a1 + 1) + 1;
        if (a2[v3] == 0x00) {
            break;
        }
    }
    if (a2[v3] == 0x00) {
        *(a1 + 2) = *(a1 + 1) - v3;
    }
    return;
}
