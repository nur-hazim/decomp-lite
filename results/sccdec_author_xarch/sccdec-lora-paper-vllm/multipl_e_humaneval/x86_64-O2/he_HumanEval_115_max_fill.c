
long int count_human(struct genome_struct *genome, long int num_genomes, long int num_genes)
{
  long int i, j, count, total = 0;
  for(i = 0; i < num_genomes; i++)
    {
      count = 0;
      for(j = 0; j < genome[i].num_genes; j++)
 if(genome[i].genes[j] == 1)
   count++;
      if(count > 0)
 total += (count + num_genes - 1) / num_genes;
    }
  return total;
}
