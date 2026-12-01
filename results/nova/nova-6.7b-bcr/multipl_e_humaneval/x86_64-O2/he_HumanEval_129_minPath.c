static int func0(const uint8_t *p_buf[3], int i_buf,
                                int64_t i_ts, bool (*pf_sync)(int64_t i_pts))
{
    int i_pts = -1;
    for (int i = 0; i < i_buf; i++) {
        if (p_buf[i][0] == 1) {
            int i_pts_candidate = i;
            for (int j = 0; j < 4; j++) {
                for (int k = 0; k < 4; k++) {
                    int i_pts_candidate_k = i_pts_candidate + p_pts_table[j][k];
                    if (i_pts_candidate_k < 0 || i_pts_candidate_k >= i_buf)
                        continue;
                    if (p_buf[i_pts_candidate_k][0] == -1)
                        continue;
                    if (i_pts_candidate_k > i_ts)
                        continue;
                    if (i_pts == -1 || p_buf[i_pts_candidate_k][0] < p_buf[i_pts][0])
                        i_pts = i_pts_candidate_k;
                }
            }
            if (pf_sync(i_ts * 8)) {
                for (int64_t i_pts_candidate = i_ts; i_pts_candidate > 0; i_pts_candidate--) {
                    if (i_pts_candidate % 2 == 0)
                        p_buf[i_pts_candidate][0] = -1;
                    else
                        p_buf[i_pts_candidate][0] = 0;
                }
            }
            return i_pts;
        }
    }
    return -1;
}
