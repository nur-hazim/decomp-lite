char FUN_0010112c(int *ints, int value, TFuncHeader *tfh)
{
    if (tfh->varsCount > 19)
        return 0;
    ints[tfh->argsCount - 1] = value;
    return 1;
}
