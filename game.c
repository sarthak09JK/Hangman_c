#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
//rules of game
void rules()
{
    printf("\n===================================\n");
    printf("\n       WELCOME TO HANGMAN!!        \n");
    printf("\n===================================\n");
}
// making the main grid
void grid(int guess)
{

    char hangman[7][7] = {
                                                
        {' ', ' ', '+', '-', '-', '-', '+'},    
        {' ', ' ', '|', ' ', ' ', ' ', '|'},    
        {' ', ' ', ' ', ' ', ' ', ' ', '|'},   
        {' ', ' ', ' ', ' ', ' ', ' ', '|'},
        {' ', ' ', ' ', ' ', ' ', ' ', '|'},
        {' ', ' ', ' ', ' ', ' ', ' ', '|'},
        {'=', '=', '=', '=', '=', '=', '='},
    };
    if (guess == 1)
    {
        hangman[2][2] = 'O';
        
    }
    else if (guess == 2)
    {
        hangman[3][2] = '|';
        hangman[2][2] = 'O';
        
    }
    else if (guess == 3)
    {
        hangman[3][1] = '/';
        hangman[3][2] = '|';
        hangman[2][2] = 'O';
        
    }
    else if (guess == 4)
    {
        hangman[3][3] = '\\';
        hangman[3][1] = '/';
        hangman[3][2] = '|';
        hangman[2][2] = 'O';
        
    }
    else if (guess == 5)
    {

        hangman[4][2] = '|';
        hangman[3][3] = '\\';
        hangman[3][1] = '/';
        hangman[3][2] = '|';
        hangman[2][2] = 'O';
        
    }
    else if (guess == 6)
    {

        hangman[5][1] = '/';
        hangman[4][2] = '|';
        hangman[3][3] = '\\';
        hangman[3][1] = '/';
        hangman[3][2] = '|';
        hangman[2][2] = 'O';
        
    }
    else if (guess == 7)
    {
        hangman[2][2] = 'O';
        hangman[3][3] = '\\';
        hangman[3][2] = '|';
        hangman[3][1] = '/';
        hangman[5][3] = '\\';
        hangman[5][1] = '/';
        hangman[4][2] = '|';
        printf("\nGAME OVER!\n");
        
    }

    for (int r = 0; r < 7; r++)
    {
        for (int c = 0; c < 7; c++)
        {
            printf("%c ", hangman[r][c]);
        }
        printf("\n");
    }
}
// selecting a random word
char *library()
{

    char *words[] = {"APPLE", "CHAIR", "GHOST", "HOUSE", "LIGHT",
                     "MUSIC", "OCEAN", "PLANT", "RIVER", "SNAKE",
                     "SPACE", "TIGER", "TRAIN", "WATER", "WORLD",
                     "BICYCLE", "CAPTAIN", "DIAMOND", "DOLPHIN", "ECLIPSE",
                     "FACTORY", "GIRAFFE", "HARMONY", "ISLAND", "JOURNEY",
                     "KITCHEN", "LANTERN", "MONSTER", "NETWORK", "PENGUIN",
                     "PYRAMID", "RAINBOW", "SCIENCE", "VOLCANO", "WHISPER",
                     "ADVENTURE", "ALGORITHM", "ASTRONAUT", "BUTTERFLY", "CHAMELEON",
                     "CROCODILE", "DINOSAUR", "ELEPHANT", "LABYRINTH", "LIGHTNING",
                     "MOUNTAINS", "MYSTERIOUS", "ORCHESTRA", "QUARANTINE", "XYLOPHONE"};
    srand(time(NULL));
    char *fword = words[rand() % 50]; // rand()%50 gives a random number btwn 0-49

    return fword;
}

// type of game
int gtype()
{
    int choice, opt;
    printf("\nWhich type of game do you want??\n1. Guessing the letter.\n2. Guessing the word.\n(enter 1 or 2)\n");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        opt = 1; // letter guess
        break;
    case 2:
        opt = 2; // word guess
        break;
    default:
        printf("\ninvalid choice\n");
        return 0;
    }
    return opt;
}
// logic for finding if the letter is there
int logic_letter(char *fword, char *display)
{
    char l;
    int found = 0;

    printf("\nEnter the letter: ");
    scanf(" %c", &l);
    for (int i = 0; i < strlen(fword); i++)
    {

        if (tolower(l) == tolower(*(fword + i)))
        {
            found = 1;
            display[i]=fword[i];
            
        }
        
    }
    printf("\n%s\n",display);
    if (found != 0)
    {

        return 1; // right guess
    }
    else
        return 0; // wrong guess
}
int logic_word(char *fword, char *display)
{
    char gword[20];
    int wfound = 0;

    printf("\nEnter word: ");
    scanf("%19s", gword);

    for(int i = 0; i < strlen(gword); i++)
    {
        for(int j = 0; j < strlen(fword); j++)
        {

            if(tolower(gword[i]) == tolower(fword[j]) && display[j] == '_')
            {
                wfound = 1;
                display[j] = fword[j];
            }
        }
    }
    printf("\n%s\n", display);
    if (wfound != 0)
    {

        return 1; // right guess
    }
    else
        return 0; // wrong guess
}
