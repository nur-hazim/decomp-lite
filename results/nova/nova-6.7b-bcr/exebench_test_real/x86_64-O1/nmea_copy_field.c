void func0(char *dest, const char *src, unsigned int size) {
    if (size!= 0 && dest!= NULL && src!= NULL) {
        char *d = dest;
        const char *s = src;

        while (size-- && *s!= '\0' && *s!= '*' && *s!= '+') {
            *d++ = *s++;
        }

        *d = '\0';
    }
}
