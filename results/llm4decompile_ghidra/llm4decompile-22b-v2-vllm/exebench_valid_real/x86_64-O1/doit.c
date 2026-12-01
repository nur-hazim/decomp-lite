bool_t FUN_001010f9(int32 *a, int32 b)
{
    if ((*a) > b) {
        (*a) = b;
        return true;
    }
    return false;
}
