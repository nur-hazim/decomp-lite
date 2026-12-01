void FUN_001010f9(uint16_t p_index, float *p_sample)
{
    uint16_t index = p_index >> 1;
    if (index == 2)
    {
        float tmp0 = p_sample[1];
        float tmp1 = p_sample[3];
        p_sample[1] = tmp0 * 0.5f + tmp1 * 0.866025f;
        p_sample[3] = tmp0 * 0.866025f - tmp1 * 0.5f;
    }
    p_sample[index] *= 0.5f;
}
