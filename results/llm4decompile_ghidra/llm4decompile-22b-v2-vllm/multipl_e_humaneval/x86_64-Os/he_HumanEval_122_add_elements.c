long long int
soma_dos_inteiros_positivos_e_negativos_ate_zero(long long int *vetor,
                                                 long long int limite,
                                                 long long int tamanho_do_vetor)
{
    long long int i, soma = 0;

    for (i = 0; i != tamanho_do_vetor && i != limite; i++) {
        if (vetor[i] >= -99 && vetor[i] <= 99) {
            soma += vetor[i];
        }
    }

    return soma;
}
