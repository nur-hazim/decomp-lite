 void
reset_assistant(struct assistant *assist)
{
    assist->n_moves = 0;
    assist->n_moves_since_capture = 0;
    assist->n_moves_since_promotion = 0;
    assist->n_moves_since_capture_or_promotion = 0;
    assist->n_moves_since_capture_or_promotion_or_pawn_move = 0;
    assist->n_moves_since_capture_or_promotion_or_pawn_move_or_en_passant = 0;
    assist->n_moves_since_capture_or_promotion_or_pawn_move_or_en_passant_or_castling = 0;
    assist->n_moves_since_capture_or_promotion_or_pawn_move_or_en_passant_or_castling_or_capture_or_promotion = 0;
    assist->n_moves_since_capture_or_promotion_or_pawn_move_or_en_passant_or_castling_or_capture_or_promotion_or_pawn_move = 0;
    assist->n_moves_since_capture_or_promotion_or_pawn_move_or_en_passant_or_castling_or_capture_or_promotion_or_pawn_move_or_en_passant = 0;
    assist->n_moves_since_capture_or_promotion_or_pawn_move_or_en_passant_or_castling_or_capture_or_promotion_or_pawn_move_or_en_passant_or_castling = 0;
}
