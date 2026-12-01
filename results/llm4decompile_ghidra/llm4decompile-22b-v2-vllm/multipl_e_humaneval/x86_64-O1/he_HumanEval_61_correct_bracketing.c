int isValid(char* s) {
    if(NULL == s) return 1;
    int count = 0;
    char c;
    while((c = *s++) != '\0') {
        if(c == '(') {
            count++;
        } else if(c == ')') {
            count--;
            if(count < 0) return 0;
        }
    }
    return count == 0;
}
