void func0(char to[], char from[]) {
    int i, j;

    i = j = 0;
    while ((from[i] = from[j])!= '\0') {
        if (from[j]!= '\r') {
            to[i++] = from[j];
        }
        j++;
    }
}
