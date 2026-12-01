struct PokerHand evaluateHand(int* hand) {

 struct PokerHand result;
 result.handType = 0;
 result.handName = NULL;

 int numberOfCards = 5;


 int numberOfJokers = 0;
 for (int i = 0; i < numberOfCards; i++) {
  if (hand[i] == 1 || hand[i] == 9) {
   numberOfJokers++;
  }
 }


 if (numberOfJokers > 0) {

  int* temp = malloc(numberOfJokers * sizeof(int));
  int index = 0;
  for (int i = 0; i < numberOfCards; i++) {
   if (hand[i] == 1 || hand[i] == 9) {
    temp[index] = hand[i];
    index++;
   }
  }


  for (int i = 0; i < numberOfJokers - 1; i++) {
   for (int j = i + 1; j < numberOfJokers; j++) {
    if (temp[i] > temp[j]) {
     int tmp = temp[i];
     temp[i] = temp[j];
     temp[j] = tmp;
    }
   }
  }


  for (int i = 0; i < numberOfJokers / 2; i++) {
   int tmp = temp[i];
   temp[i] = temp[numberOfJokers - i - 1];
   temp[numberOfJokers - i - 1] = tmp;
  }


  char* names[10] = { "", "One", "Two", "Three", "Four", "Five", "Six", "Seven", "Eight", "Nine" };
  result.handName = malloc(numberOfJokers * sizeof(char*));
  for (int i = 0; i < numberOfJokers; i++) {
   result.handName[i] = names[temp[i]];
  }


  free(temp);
 }

 return result;
}
