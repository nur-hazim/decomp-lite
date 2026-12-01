static int func0(const uint8_t *p_buf, int i_buf,
                               int64_t *pi_seek_pos)
{
    int i_seek_pos = -1;
    for (int i = 0; i < i_buf; i++) {
        if (p_buf[i] == 0x01) {
            i_seek_pos = i;
            break;
        }
    }
    if (i_seek_pos == -1)
        return -1;

    int64_t i_pos = -1;
    int64_t i_last_pos = -1;
    for (int i = 0; i < 4; i++) {
        int64_t i_seek_pos_candidate = i_seek_pos + i_pos + 1;
        if (i_seek_pos_candidate < 0)
            continue;
        if (i_seek_pos_candidate >= i_buf)
            continue;
        if (i_last_pos!= -1 && i_last_pos!= p_buf[i_seek_pos_candidate])
            continue;
        i_pos = i_seek_pos_candidate;
        i_last_pos = p_buf[i_seek_pos_candidate];
    }

    if (i_pos == -1)
        return -1;

    for (int64_t i = 0; i < i_seek_pos; i++) {
        if (i % 2 == 0)
            pi_seek_pos[i] = 1;
        else
            pi_seek_pos[i] = -1;
    }

    return i_seek_pos;
}
