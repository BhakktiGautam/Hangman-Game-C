#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>
void Hangman_drawing(int wrong_attempts)
{
	if(wrong_attempts==0)
{
     printf(" |\n");
     printf(" |\n");
     printf(" |\n");
      printf("__|__\n");
}
else if(wrong_attempts==1)
{
	 printf("  O\n");
        printf("  |\n");
        printf("  |\n");
        printf("__|__\n");
}
else if(wrong_attempts==2)
{
	 printf("  O\n");
        printf(" /|\n");
        printf("  |\n");
        printf("__|__\n");
 }
else if(wrong_attempts==3)
{
	 printf("  O\n");
        printf(" /|\\\n");
        printf("  |\n");
        printf("__|__\n");
    }
else if(wrong_attempts==4)
{
	printf("  O\n");
        printf(" /|\\\n");
        printf("  |\n");
        printf(" / \n");
        printf("__|__\n");
 }
else if(wrong_attempts==5)
{
 	printf("  O\n");
        printf(" /|\\\n");
        printf("  |\n");
        printf(" / \\\n");
        printf("__|__\n");
    }
}
int main()
{
srand(time(NULL));
char choice;
do
{

char words[5][20] = {
    "apple",
    "coding",
    "python",
    "game",
    "computer"
};
char hints[5][50] = {
    "A fruit",
    "What programmers do",
    "A popular programming language",
    "Something you play",
    "An electronic machine"
};
int total_words=5;
int random_index = rand() % total_words;
printf("Hint: %s\n", hints[random_index]);
char secret_word[20];
strcpy(secret_word,words[random_index]);
int word_length=strlen(secret_word);
char attempts[15];
for(int i=0;i<word_length;i++)
{
	attempts[i] = '_';
    }
   attempts[word_length] = '\0';

    int wrong_attempts = 0;
    int max_attempts = 6;

    while(wrong_attempts < max_attempts) {

        printf("\nWord: %s\n", attempts);
	Hangman_drawing(wrong_attempts);
        printf("Wrong Attempts: %d / %d\n", wrong_attempts, max_attempts);

        char letter;
        printf("Enter a letter: ");
        scanf(" %c", &letter);
	int found = 0;

        for(int i = 0; i < word_length; i++) {
            if(secret_word[i] == letter) {
                attempts[i] = letter;
                found = 1;
            }
        }

        if(!found) {
            wrong_attempts++;
            printf("Wrong guess!\n");
        }

        if(strcmp(secret_word, attempts) == 0) {
            printf("\n You Won! Word was: %s\n", secret_word);
           break;
        }
    }

    printf("\n You Lost! Word was: %s\n", secret_word);

       printf("Play again? (y/n): ");
       scanf(" %c", &choice);

   } while(choice == 'y' || choice == 'Y');

    return 0;
}
