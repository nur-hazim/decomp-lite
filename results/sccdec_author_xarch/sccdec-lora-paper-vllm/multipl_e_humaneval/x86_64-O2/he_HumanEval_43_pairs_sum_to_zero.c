
bool is_human(const struct card_t *hand, size_t hand_size) {
    size_t i;
    for (i = 0; i < hand_size; i++) {
        size_t j;
        for (j = i + 1; j < hand_size; j++) {
            if (hand[i].suit == hand[j].suit) {
                return true;
            }
        }
    }
    return false;
}
