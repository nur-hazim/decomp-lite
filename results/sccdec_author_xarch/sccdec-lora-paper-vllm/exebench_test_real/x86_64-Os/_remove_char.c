uchar sub_112c(char *a1, char a2) {
    uchar result;
    while (*a1) {
        result = *a1;
        *a1 = *a1;
        if (result == a2) {
            *a1 = 0;
            return result;
        }
        a1++;
    }
    return 0;
}
