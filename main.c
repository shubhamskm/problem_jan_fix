#include <stdio.h>
#include <string.h>
// match String Length
int stringLength(char guessName[20], char correctName[20])
{
    return strlen(correctName) - strlen(guessName);
}

// match String Data
int matchStringData(char guessName[20], char correctName[20])
{
    return strcmp(guessName, correctName);
}
// how
int howFarAreYou(char guessName[20], char correctName[20])
{
    int matchCount = 0;
    for (int i = 0; i < strlen(correctName); i++)
    {
        for (int j = 0; j < strlen(guessName); j++)
        {
            if (correctName[i] == guessName[j])
            {
                matchCount++;
                break;
            }
        }
        return matchCount;
    }
    // ask users for their guess/name
    void askTheName()
    {
        char correctName[20] = "abe";
        char guessName[20];
        printf("\nEnter your Guess: ");
        scanf("%s", &guessName);
        int theLengthDeff = stringLength(guessName, correctName);
        if (theLengthDeff == 0)
        {
            int stringCharDiff = matchStringData(guessName, correctName);
            int charMatchScore = howFarAreYou(guessName, correctName);
            if (stringCharDiff == 0)
            {
                printf("\nCogratulation, You got it. ");
            }
            else
            {
                if (charMatchScore == strlen(correctName))
                {
                    printf("\n d/%d, you are very close. Please rearrange your characters", charMatchScore, strlen(correctName));
                }
                else
                {
                    printf("\n %d/%d, please try again", charMatchScore, strlen(correctName));
                }
            }
        }
        else
        {
            if (theLengthDeff > 0)
            {
                printf("Your Guess is Too Small just like your DICK");
            }
            else
            {
                printf("Yout Guess is Too BIG unlike your DICK");
            }
        }
    }
    // void
    // main()
    // askTheName