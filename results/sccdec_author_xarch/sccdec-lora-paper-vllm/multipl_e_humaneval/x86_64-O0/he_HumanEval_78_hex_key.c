uchar sub_10f9(char *s) {
    if (s == NULL) {
        return 0;
    }
    uchar count = 0;
    uchar i = 0;
    while (s[i] != '\0') {
        char c = s[i];
        if (c == '2' || c == '3' || c == '5' || c == '7' || c == 'B' || c == 'D') {
            count++;
        }
        i++;
    }
    return count;
}
