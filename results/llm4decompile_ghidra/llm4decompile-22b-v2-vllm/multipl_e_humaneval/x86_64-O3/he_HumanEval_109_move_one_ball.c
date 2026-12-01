bool check_rotation(uint8_t *data, size_t size)
{
    int rotations = 0;

    for (size_t i = 0; i < size; i++) {
        if (data[(i + 1) % size] < data[i]) {
            rotations++;
        }
    }

    return rotations <= 1;
}
