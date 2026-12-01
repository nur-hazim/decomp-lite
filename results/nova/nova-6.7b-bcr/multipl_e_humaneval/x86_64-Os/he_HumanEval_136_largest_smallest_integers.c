static struct mp_rect func0(struct mp_rect rc,
                                           const struct mp_rect *rects)
{
    for (int i = 0; i < 4; i++) {
        if (rc.x0 == rc.x1)
            rc.x0 = rc.x1 = 0;
        if (rc.y0 == rc.y1)
            rc.y0 = rc.y1 = 0;
        if (rc.x0 < 0)
            rc.x0 = rc.x1 = 0;
        if (rc.x1 < 0)
            rc.x0 = rc.x1 = 0;
        if (rc.y0 < 0)
            rc.y0 = rc.y1 = 0;
        if (rc.y1 < 0)
            rc.y0 = rc.y1 = 0;
        if (rc.x0 > rects[i].x0)
            rc.x0 = rects[i].x0;
        if (rc.x1 < rects[i].x1)
            rc.x1 = rects[i].x1;
        if (rc.y0 > rects[i].y0)
            rc.y0 = rects[i].y0;
        if (rc.y1 < rects[i].y1)
            rc.y1 = rects[i].y1;
    }
    return rc;
}
