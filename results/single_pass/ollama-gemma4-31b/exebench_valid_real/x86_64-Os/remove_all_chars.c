char *remove_char(char *s, char c) {
    char *dst = s;
    while (*s != '\0') {
        char current = *s++;
        if (current != c) {
            *dst++ = current;
        }
    }
    *dst = '\0';
    return s; // The assembly returns rax, which is the destination pointer. 
              // However, in C, returning the original string or void is common.
              // Based on 'mov %rdi, %rax' and subsequent updates to rax, it returns dst.
}
