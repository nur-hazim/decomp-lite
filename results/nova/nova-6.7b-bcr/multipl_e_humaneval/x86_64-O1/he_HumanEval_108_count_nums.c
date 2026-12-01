static size_t func0(const uint8_t *p_buf, size_t i_buf)
{
    size_t i_count = 0;
    for(size_t i=0; i<i_buf; i++)
    {
        if(p_buf[i] > 0)
        {
            i_count++;
            continue;
        }

        int64_t i_val = 0;
        for(int j=0; j<8; j++)
        {
            if(p_buf[i] < 0)
                i_val += 10;
            i_val *= 10;
            i_val += -(p_buf[i] % 10);
            p_buf[i] /= 10;
        }

        if(i_val > 99)
        {
            i_count++;
            continue;
        }

        while(i_val > 9)
        {
            i_val /= 10;
            i_count++;
        }
    }
    return i_count;
}
