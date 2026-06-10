#include<stdio.h>
#include<time.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    int SecretNumber,Guess,Attempts=0;
    char Answer[8];
    srand(time(NULL));  
    SecretNumber=(rand() %100)+1;
    printf("\n *********WELCOME TO NUMBER GUESSING GAME**********");
    printf("\n ##Hello Participant##");
    printf("\n **** ARE YOU READY FOR THE EXCITING GAME **** ");
    printf("\n YES/NO");
    scanf("\n %7s", Answer);
    if(strcmp(Answer, "Yes") == 0 || strcmp(Answer, "YES") == 0 || strcmp(Answer, "yes") == 0)
    {
        printf("\n SO LET's GO");
    }
    else
    {
        printf("\n Take your time to be ready");
        exit(0);
    } 
    printf("\n I have chosen my Secret Number , Now you guess it \n ");
    do
    {
        printf("\n Enter your Guess: ");
        scanf("\n %d",&Guess);
        Attempts++;
        if(Attempts>=8)
    {
        printf("\n Too much Attempts , Try again ");
        exit(0);
    }
    if(Guess>SecretNumber)
    {
        printf("Too High! THINK ABOUT SMALL NUMBERS");
    }
    else if(Guess<SecretNumber)
    {
      printf("Too low! THINK ABOUT large NUMBERS");  
    }
    else
    {
        printf("\n *******GREAT! YOU WON THE GAME in %d Attempts *********",Attempts);
     }
        
    } while (Guess!=SecretNumber);

    return 0;
    
    

}