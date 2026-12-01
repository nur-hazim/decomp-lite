void
FUN_0010112c(int32 * ptr1, int32 * ptr2, int32 newval, int32 * array)
{
    if (*ptr1 == -1) {
 *ptr1 = newval;
    } else {
 array[*ptr2] = newval;
    }
    *ptr2 = newval;
    array[newval] = -1;
}
