 void
reset_assistant(struct assistant *assist)
{
    assist->n_candidates = 0;
    assist->n_candidates_with_score = 0;
    assist->n_candidates_with_score_and_pos = 0;
    assist->n_candidates_with_score_and_pos_and_len = 0;
    assist->n_candidates_with_score_and_pos_and_len_and_pos = 0;
    assist->n_candidates_with_score_and_pos_and_len_and_pos_and_len = 0;
    assist->n_candidates_with_score_and_pos_and_len_and_pos_and_len_and_pos = 0;
    assist->n_candidates_with_score_and_pos_and_len_and_pos_and_len_and_pos_and_len = 0;
}
