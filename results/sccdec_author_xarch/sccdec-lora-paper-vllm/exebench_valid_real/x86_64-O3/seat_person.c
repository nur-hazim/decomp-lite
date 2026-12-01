 int
seat_person(int *hand)
{
    int i;
    for (i = 0; i < 6; i++)
        if (hand[i] == 0) {
            hand[i] = 1;
            return 1;
        }
    return 0;
}
