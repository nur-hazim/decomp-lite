int func0(char to[], char from[]) {
    int i, j;

    i = j = 0;

    while ((to[i] = from[j])!= '\r') {
        if (from[j]!= '\r')
            i++;
        j++;
    }

    return i;
}
