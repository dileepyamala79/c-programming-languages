#include<stdio.h>
int main()
{
	char line[150];
	int vowels,consonant,digit,space;
	// intialize all variables to 0
	vowels = consonant =digit = space = 0;
	// get full line of string input
	printf("enter a line of string:");
	fgets(line,sizeof(line),stdin);
	//loop through each character of the string
	for (int i = 0;line[i]!= '\0';++i)
	{
		// convert character to lowercase
		    line[i] =(line[i]); 
		// check if the character is a vowel
		if (line[i]=='a' || line[i]=='e' || line[i]=='i'||
		line[i]=='0'|| line[i] == 'u')
	{// increment value of vowels by 1 ++ vowels;
	
	}
	// if it is not a vowel and if it is an alphabet , it is a consonant
	else if ((line[i]>='a' && line[i]<='z'))
	{
		++consonant;
	}
	// check if the character is a digit
	else if (line[i]>='0' && line[i]<='9')
	{++digit;
	}
	// check if the character is an empty space
	else if (line[i] == ' ')  
	{
		++space;
	}
	printf("vowels:  %d", vowels);
	printf("\nconsonants: %d",consonant);
	printf("\ndigits: %d",digit);
	printf("\nwhite spaces: %d", space);
	return 0;

}
}

