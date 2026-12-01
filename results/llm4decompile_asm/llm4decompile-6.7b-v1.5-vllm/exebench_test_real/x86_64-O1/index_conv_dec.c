void sub_10f9(struct t_10f9 *t_10f9)
{
    if (t_10f9->byte1 >= 0x2c && t_10f9->byte1 <= 0x63)
        t_10f9->byte1 += 0x40;
    else if (t_10f9->byte1 >= 0x6c && t_10f9->byte1 <= 0x7f)
        t_10f9->byte1 -= 0x80;

    if (t_10f9->byte2 >= 0x2c && t_10f9->byte2 <= 0x63)
        t_10f9->byte2 += 0x40;
    else if (t_10f9->byte2 >= 0x6c && t_10f9->byte2 <= 0x7f)
        t_10f9->byte2 -= 0x80;
}
