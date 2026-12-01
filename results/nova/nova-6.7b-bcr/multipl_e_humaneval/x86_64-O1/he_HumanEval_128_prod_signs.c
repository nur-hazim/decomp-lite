static struct mp_image *func0(struct mp_image *img,
                                           const uint8_t *data, size_t size)
{
    long long sum = 0;
    long long sum_abs = 0;
    long long sign = 1;
    for (size_t n = 0; n < size; n++) {
        long long v = data[n];
        if (v < 0)
            v = -v;
        sum += v;
        if (v > 0)
            sum_abs += v;
        if (v < 0)
            sign = -sign;
    }
    img->num_planes = 2;
    img->planes[0] = sum;
    img->planes[1] = sum_abs * sign;
    img->planes[2] = 0;
    img->planes[3] = 0;
    img->planes[4] = 0;
    img->planes[5] = 0;
    return img;
}
