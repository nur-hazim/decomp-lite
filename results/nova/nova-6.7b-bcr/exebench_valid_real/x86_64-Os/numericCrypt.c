void func0(char *s) {
    for (; *s; s++)
        for (int i = 0; i < sizeof r; i++)
            if (r[i][0] && r[i][0] == *s) {
                *s = r[i][1];
                break;
            }
}
