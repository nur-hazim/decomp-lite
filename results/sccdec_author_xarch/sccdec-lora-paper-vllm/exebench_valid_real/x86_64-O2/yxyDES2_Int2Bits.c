 void int2bin(int num, char *binary) {
    int i;
    for (i = 0; i < 4; i++) {
        binary[i] = (num & (1 << i)) ? '1' : '0';
    }
}
