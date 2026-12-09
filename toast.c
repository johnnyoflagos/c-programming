#include <stdio.h>

main()
{
	{
	char answer;
		 
		printf("Hey there! \n");
		printf("Reply for Y  and Air for A: ");
		
		answer = getchar();  /*.......Reading a character.......*/
		if (answer == 'Y' || answer == 'y')
		printf("\n\n I love your name. My name's John .' \n");
		
		else
		printf("\n\n I guess I should have stayed in my lane.\n");
	}
	{char answer;
		printf("Do you stay around? ");		
		printf("Reply Yes for R  and No for N: ");
		answer = getchar();  /*.......Reading a character.......*/
		if (answer == 'r' || answer == 'r')
		printf("\n\n Oh nice maybe you can be my tour guide.\n");
		
		else
		printf("\n\n Oh nice maybe I can be your tour guide.\n");
}
{
		char answer;
		printf("Can we exchange numbers?");		
		printf("Reply Sure for S  and Nah for N: ");	
		answer = getchar();  /*.......Reading a character.......*/
		if (answer == 's' || answer == 's')
		printf("\n\n Oh cool! I'll definitely text you.\n");
		
		else
		printf("\n\n Alright then, it was not bad meeting you. I'll see you around. \n");
}		
		
}
