 int
is_human(const int *hand, size_t hand_size)
{
    size_t i;
    int sum = 0;
    for (i = 0; i < hand_size; i++) {
        sum += hand[i];
        if (sum < 0)
            return 1;
    }
    return 0;
}
