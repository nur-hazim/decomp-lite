int
FUN_00101100(char *ptr, char *end, int *val)
{
    int len = 0;
    *val = 0;
    while (ptr < end && *ptr < 0) {
 *val += (*ptr++ & 0x7f) << (len * 7);
 len++;
    }
    if (ptr != end) {
 *val += *ptr++ & 0x7f;
 len++;
    }
    return len;
}
