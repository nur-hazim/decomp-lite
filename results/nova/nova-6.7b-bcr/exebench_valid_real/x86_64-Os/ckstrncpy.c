int func0(char *dest, const char *src, int dest_size) {
    int i = 0;

    
    if (dest_size < 1) {
        if (dest!= NULL) {
            *dest = '\0';
        }
        return 0;
    }

    
    if (src == NULL) {
        if (dest!= NULL) {
            *dest = '\0';
        }
        return 0;
    }

    
    if (dest == NULL) {
        return 0;
    }

    
    for (i = 0; src[i]!= '\0' && i < dest_size - 1; i++) {
        dest[i] = src[i];
    }
    dest[i] = '\0';

    return i;
}
