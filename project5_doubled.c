//Daniel Misherky
// U93099650
// This program will check if a user inputs a string that is doubled
// where the first half of the string is equal to the second half of the string
#include <stdio.h> 
#include <string.h> // imports string library

int read_line(char *str, int n); // initializes function to read user input
int is_doubled(char *input); // initializes function to check if string is doubled
int main()
{
    char input[1001]; // initializes array for a string with a maximum of 1000 characters
    printf("Enter input: "); // allows user to input a string
    read_line(input, 1000); // read line function called to read user input
    if(is_doubled(input)) // if the value returned by the is_doubled function is 1, then the string is doubled
    {
        printf("yes");
    }
    else // otherwise, the string is not doubled
    {
        printf("no");
    }
}
int read_line(char *str, int n)
{
    int ch, i = 0; // initializes variables for characters in string and integer length of string
    while((ch = getchar()) !='\n') // while the character is not equal to the enter key...
    {
        if(i<n) // if the length of the string is less than the maximum length defined...
        {
            *str++ = ch; // updates the string with the character
            i++; // adds 1 to the current length of string
        }
    }
    *str = '\0'; // terminates the string
    return i; // returns number of characters read
}
int is_doubled(char *input)
{
    if(strlen(input) % 2 != 0) // if the length of the string is odd, the function returns 0
    {
        return 0;
    }
    int half = strlen(input)/2; // shows a variable for half of the length of string
    char *p; // initializes pointer to iterate through string
    for(p = input; p <input+half; p++) // for loop to iterate through first half of string
    {
        if(*p != *(p+half)) // if the character in the first half of the string is not equal to the second half of the string...
        {
            return 0; // the function returns 0
        }
    }
    return 1; // otherwise the function returns 1
}