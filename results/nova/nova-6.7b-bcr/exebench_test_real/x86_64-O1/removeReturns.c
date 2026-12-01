void func0(char to[], char from[]) {
    int i, c;

    i = 0;
    while ((c = from[i])!= '\r') {
        to[i] = c;
        if (c == '\0')
            return;
        ++i;
    }
}
