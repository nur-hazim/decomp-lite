void check_straight(card *hand, int *score)
{
    int i, j;
    *score = 0;

    for (i = 0; i < 5; i++)
    {
        for (j = 0; j < i; j++)
        {
            if (hand[i].value == hand[j].value)
                break;
        }
        if (j == i)
            *score += 1;
    }
}
