unsigned char divides(long long a, long long b) {
 if (a == 1 || b == 0) return 1;
 if (b == 1) return 0;
 if (b == -1) return a == -1;
 if (a == 0) return 0;
 if (a % b != 0) return 0;
 return divides(a / b, b);
}
