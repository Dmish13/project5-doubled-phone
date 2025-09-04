// Daniel Misherky
// U93099650
// This program converts letters in a phone number to their corresponding digits
// This is similar to project 2, but this time the program takes a command line argument
// and uses a function to conver the letters to digits
#include <stdio.h>

void convert(char *input, char *output); // initializes function to convert letters to digits

int main(int argc, char *argv[]) // main function that takes command line arguments
{
	char phone[100]; // initializes array of characters for phone number
	if(argc != 2) // if there are not two arguments in command line, print error message
		printf("Invalid number of arguments");
	else // otherwise it calls function and displays converted phone number
	{
		convert(argv[1],phone); // argv[1] is the second argument after the ./a.out
		printf("%s", phone);
	}



}

void convert(char *input, char *output)
{
	char *p, *q; // initializes pointers p and q to go through input and output character arrays
	
	for(p = input, q=output; *p!='\0'; p++, q++) // for loop goes through input array and updates both p and q
	{
		switch(*p) // switch statement to convert letters to digits
		{
			case 'A': // if letter is A, B, or C, convert to 2
			case 'B':
			case 'C':
				*q = '2';
				break;
			case 'D': // if letter is D, E, or F, convert to 3
			case 'E':
			case 'F':
				*q = '3';
				break;
			case 'G': // if letter is G, H, or I, convert to 4
            case 'H':
            case 'I':
        		*q = '4';
                break;
			case 'J': // if letter is J, K, or L, convert to 5
            case 'K':
            case 'L':
               *q = '5';
               break;
			case 'M': // if letter is M, N, or O, convert to 6
	        case 'N':
            case 'O':
            	*q = '6';
                break;
			case 'P': // if letter is P, Q, R, or S, convert to 7
            case 'Q':
            case 'R':
			case 'S':
                *q = '7';
                break;
			case 'T': // if letter is T, U, or V, convert to 8
            case 'U':
	        case 'V':
                *q = '8';
        		break;
			case 'W': // if letter is W, X, Y, or Z, convert to 9
            case 'X':
            case 'Y':
			case 'Z':
                *q = '9';
                break;
			default: // if character is not a letter, keep it the same
				*q=*p;
				break;
		}	
	}
	*q='\0'; // terminates the string so there is no unexpected behavior


}

