int func0(double d, int *cents, int *tens, int *units) {
    int money = (int)(d * 100);
    *cents = money % 100;
    money /= 100;
    *tens = money % 10;
    *units = money / 10;
    return 0;
}
