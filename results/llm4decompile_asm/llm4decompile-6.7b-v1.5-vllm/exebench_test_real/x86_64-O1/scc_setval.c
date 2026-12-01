int sub_112e(C *a1, C a2)
{
    a1->c1 &= ~a2;
    a1->c1 ^= a2;
    return 0;
}
