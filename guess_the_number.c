#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    // Initialize random number generator
    srand(time(0));
    // generate random number 
    // int randNumber = rand();
    int userInput;
    char Play_again_ask;
    do
    { printf("========================\n");
      printf("    GUESS THE NUMBER\n");
      printf("========================\n");
      printf("Guess a number between 1 and 100\n");

      // generate random number  between 1 to 100
      int randNumber = ( rand() % 100 ) + 1;
      // for count of guesses
      int no_guesses =0;
      // printf("%d\n",randNumber);
      
      while (1)
      {
      printf("Guess the number : ");
      scanf("%d" , &userInput);
      no_guesses ++;
      
      if (userInput < randNumber)
      {
          printf("    'SMALL'\n%d is small\n",userInput);
      }
      else if (userInput > randNumber)
      {
          printf("    'BIG'\n%d is big\n",userInput);
      }
      else   
      {
          printf("   🏆🏆🏆\n'CONGRATULATION'\nYou win.\n%d is the correct number.\n",userInput);
          printf("You guessed it correctly on attempt number %d.\nyour score is %d\n", no_guesses, no_guesses);
          break;
      }
      // for hint
      if (abs(userInput -randNumber) <= 5 ){
          printf("You are very close!");
      }
  }

  // ask play again or not
  printf("Do you want to play again?(y/n)\n");
  scanf(" %c",&Play_again_ask);
  
  } 
  while (Play_again_ask == 'y' || Play_again_ask == 'Y');

  printf("Thanks for playing! Goodbye\n");
  return 0;
      
}
             