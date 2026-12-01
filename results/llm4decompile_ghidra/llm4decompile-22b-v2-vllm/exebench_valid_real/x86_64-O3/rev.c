void reverseString(char* s) {
    if (*s == '\0') {
        return;
    }
    int length = strlen(s+1);
    int i;
    char tmp;
    for (i=0; i<(length+1)/2; i++) {
        tmp = s[i];
        s[i] = s[length-i];
        s[length-i] = tmp;
    }
}
