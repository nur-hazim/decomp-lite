void func0(char *message) {
    int i = 0;
    int offset[] = {3, 1, 2};
    while (message[i]!= '\0') {
        message[i] = (message[i] + offset[i]) % 256;
        if (i == 3)
            i = 0;
        else
            i++;
    }
}
