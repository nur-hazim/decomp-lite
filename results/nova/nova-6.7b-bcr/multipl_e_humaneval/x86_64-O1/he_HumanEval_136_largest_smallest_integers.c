static struct mp_image *func0(struct mp_image *img,
                                           const struct mp_rect *rc,
                                           const struct mp_rect *crop)
{
    bool crop_before = false, crop_after = false;
    struct mp_rect crop_rc = {0};
    for (int n = 0; n < 4; n++) {
        if (crop[n].w < 0) {
            crop_before = true;
            if (crop[n].w < crop_rc.w)
                crop_rc.w = crop[n].w;
        } else if (crop[n].w > 0) {
            crop_after = true;
            if (crop[n].w > crop_rc.w)
                crop_rc.w = crop[n].w;
        }
        if (crop[n].h < 0) {
            crop_before = true;
            if (crop[n].h < crop_rc.h)
                crop_rc.h = crop[n].h;
        } else if (crop[n].h > 0) {
            crop_after = true;
            if (crop[n].h > crop_rc.h)
                crop_rc.h = crop[n].h;
        }
    }
    img->params.sub.crop = crop_before && crop_after? crop_rc : mp_rect_null;
    return img;
}
