int func0(Sudoku s) {
    if (s.dim == 2) {
        if (s.cells[0][0] == s.cells[1][1] && s.cells[0][0]!= 0)
            return 1;
        if (s.cells[0][1] == s.cells[1][0] && s.cells[0][1]!= 0)
            return 1;
    }
    return 0;
}
