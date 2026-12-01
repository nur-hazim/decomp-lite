void func0(float *r, float *g, float *b, float h, float s, float l) {
    float m1, m2;
    float rgb[3];

    if (h > 360.0f)
        h = 0.0f;
    if (s > 100.0f)
        s = 100.0f;
    if (l > 100.0f)
        l = 100.0f;

    if (l < 50)
        m2 = l * (s / 100.0f);
    else
        m2 = l * (s / 100.0f) * (1.0f - l);

    m1 = 2.0f * l - m2 * 2.0f;

    rgb[0] = hue_to_rgb(m1, m2, h + 120.0f); 
    rgb[1] = hue_to_rgb(m1, m2, h);          
    rgb[2] = hue_to_rgb(m1, m2, h - 120.0f); 

    *r = rgb[0];
    *g = rgb[1];
    *b = rgb[2];
}
