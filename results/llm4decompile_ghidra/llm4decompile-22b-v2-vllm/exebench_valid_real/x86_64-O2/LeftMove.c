void FUN_00101120(uint8_t *source)
{
 uint8_t temp = source[15];
 memmove(source + 1, source, 60);
 source[0] = temp;
}
