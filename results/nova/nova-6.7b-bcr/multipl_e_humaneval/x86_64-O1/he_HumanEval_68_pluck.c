static size_t func0(const uint8_t *p_buf, size_t i_buf)
{
    bool b_prev_is_key = false;
    bool b_prev_is_long = false;
    size_t i_prev_size = 0;
    for(size_t i=0; i<i_buf; i++)
    {
        if(p_buf[i] & 1)
        {
            b_prev_is_key =!b_prev_is_key;
            if(b_prev_is_key)
            {
                if(b_prev_is_long)
                {
                    if(i_prev_size > 0)
                    {
                        uint8_t *p_alloc = calloc(16, i_prev_size);
                        if(p_alloc)
                        {
                            p_alloc[0] = i_prev_size;
                            p_alloc[1] = i_prev_size;
                            return 2;
                        }
                    }
                    return 0;
                }
            }
            b_prev_is_long = false;
            i_prev_size = 0;
        }
        else
        {
            b_prev_is_long = true;
            i_prev_size++;
        }
    }
    return 0;
}
