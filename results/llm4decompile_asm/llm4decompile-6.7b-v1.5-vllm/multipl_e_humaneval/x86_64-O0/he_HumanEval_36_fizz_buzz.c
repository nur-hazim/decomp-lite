long sub_10f9(long x)
{
    long y;
    long z;
    long count;

    count = 0;
    for (y = 0; y < x; y++) {
        if (y % 11 == 0) {
            z = y;
            while (z > 0) {
                if (z % 10 == 7) {
                    count++;
                }
                z = z / 10;
            }
        }
    }
    return count;
}
