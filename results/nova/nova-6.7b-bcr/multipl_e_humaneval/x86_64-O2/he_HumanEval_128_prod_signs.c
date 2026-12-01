static struct mp_image *func0(struct mp_image *img,
                                           const uint8_t *data, size_t size)
{
    long long sum = 0;
    int sign = 1;
    for (size_t n = 0; n < size; n++) {
        long long val = data[n];
        if (val < 0)
            val = -val;
        sum += val;
        if (data[n] > 0)
            sign *= -1;
    }
    sum *= sign;
    img->planes = 2;
    img->stride[0] = img->w;
    img->stride[1] = 0;
    img->imgfmt = 0;
    img->h = 0;
    img->w = 0;
    img->data[0] = (uint8_t *)sum;
    img->data[1] = NULL;
    return img;
}
