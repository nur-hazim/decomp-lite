void func0(int *program) {
    for (int i = 1; i < 3; i++) {
        if (program[i] >= 44 && program[i] <= 107) {
            program[i] += 64;
        } else if (program[i] >= 108 && program[i] <= 127) {
            program[i] -= 64;
        }
    }
}
