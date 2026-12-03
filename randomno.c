#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    srand(time(0));
    int randomno=(rand()%100+1);
int no_of_guesses=0;
int guessedNO;

do
{
    printf("Guess the no");
    scanf("%d",&guessedNO);

    if(guessedNO>randomno){
printf("LOWER THE NO\n");
    }
    else if(guessedNO<randomno)
    {
        printf("Higher THE NO\n");
    }
    no_of_guesses++;
} while (guessedNO!=randomno);

printf("you guessed no %d in %d guesses",randomno,no_of_guesses);
    return 0;
}