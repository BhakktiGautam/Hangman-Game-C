#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<string.h>

/* Function to draw the hangman based on number of wrong attempts */
void Hangman_drawing(int wrong_attempts)
{

	/* Initial stage (no body parts) */
	if(wrong_attempts==0)
{
     printf(" |\n");
     printf(" |\n");
     printf(" |\n");
      printf("__|__\n");
}

/* Head appears */
else if(wrong_attempts==1)
{
	 printf("  O\n");
        printf("  |\n");
        printf("  |\n");
        printf("__|__\n");
}

/* One arm appears */
else if(wrong_attempts==2)
{
	 printf("  O\n");
        printf(" /|\n");
        printf("  |\n");
        printf("__|__\n");
 }

/* Both arms appear */
else if(wrong_attempts==3)
{
	 printf("  O\n");
        printf(" /|\\\n");
        printf("  |\n");
        printf("__|__\n");
    }

/* One leg appears */
else if(wrong_attempts==4)
{
	printf("  O\n");
        printf(" /|\\\n");
        printf("  |\n");
        printf(" / \n");
        printf("__|__\n");
 }

/* Full hangman appears (game over stage) */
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

/* Seed random generator */
srand(time(NULL));
char choice;

/* Game loop (runs again if player chooses y) */
do
{
/* List of possible secret words */
char words[5][20] = {
    "apple",
    "coding",
    "python",
    "game",
    "computer"
};

/* Corresponding hints for each word */
char hints[5][50] = {
    "A fruit",
    "What programmers do",
    "A popular programming language",
    "Something you play",
    "An electronic machine"
};
int total_words=5;

/* Randomly select a word */
int random_index = rand() % total_words;

/* Display hint to player */
printf("Hint: %s\n", hints[random_index]);
char secret_word[20];

/* Copy selected word into secret_word */
strcpy(secret_word,words[random_index]);
int word_length=strlen(secret_word);

/* Array to store guessed letters */
char attempts[15];

/* Initialize attempts with underscores */
for(int i=0;i<word_length;i++)
{
	attempts[i] = '_';
    }

	/* End the string properly */
   attempts[word_length] = '\0';

    int wrong_attempts = 0;
    int max_attempts = 6;


	/* Game continues until maximum wrong attempts reached */
    while(wrong_attempts < max_attempts) {

        printf("\nWord: %s\n", attempts);

	/* Draw hangman figure */
	Hangman_drawing(wrong_attempts);
        printf("Wrong Attempts: %d / %d\n", wrong_attempts, max_attempts);

        char letter;

		/* Take a letter guess from player */
        printf("Enter a letter: ");
        scanf(" %c", &letter);
	int found = 0;

		 /* Check if guessed letter exists in secret word */
        for(int i = 0; i < word_length; i++) {
            if(secret_word[i] == letter) {
                attempts[i] = letter;
                found = 1;
            }
        }
		/* If letter not found → increase wrong attempts */
        if(!found) {
            wrong_attempts++;
            printf("Wrong guess!\n");
        }

		/* Check if player guessed full word */
        if(strcmp(secret_word, attempts) == 0) {
            printf("\n You Won! Word was: %s\n", secret_word);
           break;
        }
    }

	/* If loop ends due to attempts → player loses */
    printf("\n You Lost! Word was: %s\n", secret_word);

		/* Ask user if they want to play again */
       printf("Play again? (y/n): ");
       scanf(" %c", &choice);

   } while(choice == 'y' || choice == 'Y');

    return 0;
}

