long long *func0(long long n) {
    long long *a = (long long *)malloc(sizeof(long long) * 128);
    long long i = 0;
    long long j = 0;
    long long k = 0;
    long long t = 0;
    long long m = 0;
    long long p = 0;
    long long q = 0;
    long long r = 0;
    long long s = 0;
    long long u = 0;
    long long v = 0;
    long long w = 0;
    long long x = 0;
    long long y = 0;
    long long z = 0;
    long long A = 0;
    long long B = 0;
    long long C = 0;
    long long D = 0;
    long long E = 0;
    long long F = 0;
    long long G = 0;
    long long H = 0;
    long long I = 0;
    long long J = 0;
    long long K = 0;
    long long L = 0;
    long long M = 0;
    long long N = 0;
    long long O = 0;
    long long P = 0;
    long long Q = 0;
    long long R = 0;
    long long S = 0;
    long long T = 0;
    long long U = 0;
    long long V = 0;
    long long W = 0;
    long long X = 0;
    long long Y = 0;
    long long Z = 0;
    a[0] = 1;
    while (n!= 1) {
        if (n % 2 == 0) {
            n = n / 2;
            a[i] = n;
            i++;
        } else {
            n = n * 3 + 1;
            a[i] = n;
            i++;
        }
    }
    return a;
}
