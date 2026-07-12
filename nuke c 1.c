#include <stdio.h>
#include <string.h>
int main()
{
	int choice;
	char password[20];
	char name[50];
	printf("Enter your name:- \n");
    scanf("%49s", name );
    if (strcmp(name , "krishna") == 0)
    {
    	
		
    printf("Enter the password :- \n");
    scanf("%19s", password );
	if ( strcmp(password , "090408" ) == 0 )
      {
		  printf("hello! %s \n" , name );
    } else {
        printf("Access Denied! Incorrect password.\n");
    }
}
else {
	printf ("Access Denied! Incorrect name . \n");

}

printf("Enter the number from 1 to 5 \n");
scanf("%d", &choice);
switch(choice) 
{
	case 1:
	printf("You are the best! :)");
	break;
	
	case 2:
	printf("You are worst! :(");
	break;
	
	case 3:
	printf("Good Morning");
	break;
	
	case 4:
	printf("Good Afternoon");
	break;
	
	case 5:
	printf("Good Night"); 
    break;
}
	return 0;
}
