static struct mp_image *func0(struct mp_image *img,
                                           const struct mp_rect *rc,
                                           size_t num_rects)
{
    struct mp_rect r = {0, 0, 0, 0};
    bool r_set = false, r_inv = false;
    bool c_set = false, c_inv = false;
    for (size_t i = 0; i < num_rects; i++) {
        struct mp_rect rc_i = rc[i];
        if (rc_i.y < 0) {
            r.y = rc_i.y;
            r_set = true;
            r_inv = rc_i.y < 0;
        }
        if (rc_i.x < 0) {
            r.x = rc_i.x;
            r_set = true;
            r_inv = rc_i.x < 0;
        }
        if (rc_i.x + rc_i.w > img->w) {
            r.w = rc_i.x + rc_i.w - img->w;
            r_set = true;
            r_inv = rc_i.x + rc_i.w > img->w;
        }
        if (rc_i.y + rc_i.h > img->h) {
            r.h = rc_i.y + rc_i.h - img->h;
            r_set = true;
            r_inv = rc_i.y + rc_i.h > img->h;
        }
    }
    img->r_shift = r_set && r_inv? 1 : 0;
    img->c_shift = c_set && c_inv? 1 : 0;
    img->r = r;
    return img;
}
