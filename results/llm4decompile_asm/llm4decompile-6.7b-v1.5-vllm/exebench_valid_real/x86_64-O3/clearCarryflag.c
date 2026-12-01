void
set_hex_byte(char *s, unsigned char b)
{
    set_hex_nibble(s, b >> 4);
    set_hex_nibble(s + 2, b & 0x0f);
}
