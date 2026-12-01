void update_score(int *player1_score, int *player2_score)
{
    *player1_score += 1;
    *player2_score += 1;

    if (*player1_score == 5) {
        *player1_score = 0;
    }

    if (*player2_score == 5) {
        *player2_score = 0;
    }
}
