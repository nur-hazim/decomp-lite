void
FUN_001010f9(unsigned char b1, unsigned char b2, unsigned char len, unsigned char grid,
             unsigned char *grid_ptr, unsigned char *output_ptr)
{
    unsigned char bits1, bits2;

    bits1 = (b1 & 0xaa) | ((b2 & 0xaa) >> 1);
    bits2 = ((b1 << 1) & 0xaa) | (b2 & 0x55);

    switch (grid) {
    case 0:
        if (bits2 & 0x03)
            *output_ptr = grid_ptr[bits2 & 0x03];
        output_ptr++;
        len--;
        if (len == 0)
            return;

    case 1:
        if (bits1 & 0x03)
            *output_ptr = grid_ptr[bits1 & 0x03];
        output_ptr++;
        len--;
        if (len == 0)
            return;

    case 2:
        if (bits2 & 0x0c)
            *output_ptr = grid_ptr[(bits2 & 0x0c) >> 2];
        output_ptr++;
        len--;
        if (len == 0)
            return;

    case 3:
        if (bits1 & 0x0c)
            *output_ptr = grid_ptr[(bits1 & 0x0c) >> 2];
        output_ptr++;
        len--;
        if (len == 0)
            return;

    case 4:
        if (bits2 & 0x30)
            *output_ptr = grid_ptr[(bits2 & 0x30) >> 4];
        output_ptr++;
        len--;
        if (len == 0)
            return;

    case 5:
        if (bits1 & 0x30)
            *output_ptr = grid_ptr[(bits1 & 0x30) >> 4];
        output_ptr++;
        len--;
        if (len == 0)
            return;

    case 6:
        if (bits2 & 0xc0)
            *output_ptr = grid_ptr[bits2 >> 6];
        output_ptr++;
        len--;
        if (len == 0)
            return;

    case 7:
        if (bits1 & 0xc0)
            *output_ptr = grid_ptr[bits1 >> 6];
        output_ptr++;
        len--;
        if (len == 0)
            return;
    }
}
