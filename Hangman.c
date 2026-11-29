#include <stdio.h>
#include <string.h>
#include "game.c"

// rules of game
void rules();

// making the main grid
void grid(int guess);

// selecting a random word
char *library();

// type of game
int gtype();

// logic for finding if the letter is there
int logic_letter(char *fword, char *display);

// logic for finding if the word is there
int logic_word(char *fword, char *display);

int main()
{
    rules();
    char *word = library();
    int opt = gtype();
    if (opt == 0)
    {
        return 0;
    }
    int wrong = 0;
    char display[20];
    grid(0);
    int len = strlen(word);

    for (int i = 0; i < len; i++)
    {
        display[i] = '_';
    }
    display[len] = '\0';
    printf("\n%s\n", display);
    if (opt == 1)
    { // code for letter
        while (wrong < 7)
        {
            int result = logic_letter(word, display);
            if (result == 0)
            {
                wrong++;
                printf("\nIncorrect. (%d attempts remaining)\n", 7 - wrong);
            }

            grid(wrong);
            if (wrong == 7)
                printf("the word was: %s", word);

            if (strcmp(display, word) == 0)
            {
                printf("U WON!\n");
                return 0;
            }
        }
    }
    else
    { // code for word
        while (wrong < 7)
        {
            int wfound = logic_word(word, display);
            if (wfound == 0)
            {
                wrong++;
                printf("\nIncorrect  (%d attempts remaining)\n", 7 - wrong);
            }
            grid(wrong);
            if (wrong == 7)
                printf("the word was: %s", word);
            if (strcmp(display, word) == 0)
            {
                printf("U WON!\n");
                return 0;
            }
        }
    }
}
