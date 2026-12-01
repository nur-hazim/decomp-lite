void func0(char *bin, int dec) {
    int i;
    for (i = 7; i >= 0; i--) {
        bin[i] = (dec & 1)? '1' : '0';
        dec >>= 1;
    }
    bin[8] ='';
    bin[9] = '\0';
}
