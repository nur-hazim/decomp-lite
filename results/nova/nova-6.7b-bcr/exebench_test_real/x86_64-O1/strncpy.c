void func0(char *s, char *t, int number) {
    int i;
    for (i = 0; i < number && (*(s + i) = *(t + i))!= '\0'; i++)
        ;
    *(s + i) = '\0';
}
