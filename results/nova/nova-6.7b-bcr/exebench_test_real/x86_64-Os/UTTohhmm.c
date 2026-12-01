void func0(int *deg, int *min, double dec) {
    if (dec < 0) {
        *deg = -91;
        *min = -1;
    } else {
        *deg = (int)dec;
        *min = (dec - *deg) * 60 + 0.5; 
    }
    if (*min == 60) {
        (*deg)++;
        *min = 0;
    }
}
