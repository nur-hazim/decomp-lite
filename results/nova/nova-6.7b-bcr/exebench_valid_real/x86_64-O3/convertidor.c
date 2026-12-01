void func0(long n, char s[]) {
    int i, sign;
    char tmp[65];

    if ((sign = n) < 0) 
        n = ~n;         
    i = 0;
    do {                       
        tmp[i++] = n % 2 + '0'; 
    } while ((n >>= 1) > 0);   
    if (sign < 0)
        tmp[i++] = '-';
    tmp[i] = '\0';
    reverse(tmp, s);
}
