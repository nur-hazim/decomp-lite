int
translate_dna_to_codon(char *dna)
{
    int i;
    int codon = 1;

    for (i = 0; i < 3; i++) {
 switch (*dna) {
 case 't':
 case 'u':
 case 'T':
 case 'U':
     *dna = 1;
     break;
 case 'c':
 case 'C':
     *dna = 2;
     break;
 case 'a':
 case 'A':
     *dna = 3;
     break;
 case 'g':
 case 'G':
     *dna = 4;
     break;
 default:
     *dna = 0;
     break;
 }
 if (*dna == 0) {
     return 0;
 }
 codon *= *dna++;
    }
    return (codon - 4);
}
