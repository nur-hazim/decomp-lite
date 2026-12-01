void func0(int *deg, int *min, double dec) {
    if (dec < 0) {
        *deg = -1;
        *min = -1;
        return;
    }

    *deg = (int)dec;
    *min = (int)((dec - *deg) * 60 + 0.5);
    if (*min == 60) {
        (*deg)++;
        *min = 0;
    }
}
