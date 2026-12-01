 void
set_color(unsigned long *pixel, unsigned char color)
{
    *pixel = (unsigned long)color * 0x0101010101010101;
    *(pixel + 1) = (unsigned short)color * 0x0001001001001001;
}
