#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int main()
{
	int M,D,n,g[15],i,E;
    srand(time(NULL));

    s1:
	printf("Number guessing game!!!\n");
	printf("\t_______________________\n\n");
	printf("Solo                  (Press 1)\n");
    printf("Local Multiplayer     (Press 2)\n");
    printf("Mode:-");
    start:
    scanf("%d",&M);
    if(M!=1&&M!=2)
    {
    	printf("Please enter the Mode again:-");
    	goto start;
    }
    printf("\n\t_______________________\n");
    l1:
    printf("Difficulty level:-\n\n");
    printf("Easy                  (Press 1)\n");
    printf("Medium                (Press 2)\n");
    printf("Hard                  (Press 3)\n");
    printf("Level:-");
    level:
    scanf("%d",&D);
    if(D!=1&&D!=2&&D!=3)
    {
    	printf("Please enter the Difficulty Level again:-");
    	goto level;
    }
    printf("\n\t_______________________\n");
    printf("Game Begins!!!\t\t");
    if(M==1)
    {
    printf("Solo\n\n");
    }
    if(M==2)
    {
    printf("Local Multiplayer\n\n");
    }
    printf("Rules:-\n\n");
    printf("You have 15 attempts.\n");
    printf("The game will give you one hint after each guess.\n");


    
    if(D==1)
    {
    	 n=(rand()%100)+1;
    	printf("The range of your number is 1-100\n");

    }
    if(D==2)
    {
    	 n=(rand()%1000)+1;
    	printf("The range of your number is 1-1000\n");

    }
    if(D==3)
    {
    	 n=(rand()%10000)+1;
    	printf("The range of your number is 1-10000\n");

    }
    printf("\t_______________________\n");
    for(i=0;i<15;i++)
    {
     printf("Guess %d:-",i+1);
     scanf("%d",&g[i]);
     
     if(n-g[i]>1000)
     {
     	printf("Too far😥.");
     	printf("Go higher👆");
     }
     else if(n-g[i]>500)
     {
     	printf("Far😑.");
     	printf("Go higher👆");
     }
     else if(n-g[i]>100)
     {
     	printf("Not really far😀.");
     	printf("Go higher👆");
     }
     else if(n-g[i]>50)
     {
     	printf("You're getting closer😁.");
     	printf("Go higher👆");
     }
      else if(n-g[i]>10)
     {
     	printf("Really close🤐.");
     	printf("Go higher👆");
     }
      else if(n-g[i]>5)
     {
     	printf("Almost got it😉.");
     	printf("Go higher👆");
     }
     else if(n-g[i]>0)
     {
     	printf("So close😉.");
     	printf("Go higher👆");
     }
     if(n-g[i]<(-1000))
     {
     	printf("Too far😥.");
     	printf("Go lower👇");
     }
     else if(n-g[i]<(-500))
     {
     	printf("Far😑.");
     	printf("Go lower👇");
     }
     else if(n-g[i]<(-100))
     {
     	printf("Not really far😀.");
     	printf("Go lower👇");
     }
     else if(n-g[i]<(-50))
     {
     	printf("You're getting closer😁.");
     	printf("Go lower👇");
     }
      else if(n-g[i]<(-10))
     {
     	printf("Really close🤐.");
     	printf("Go lower👇");     }
      else if(n-g[i]<(-5))
     {
     	printf("Almost there😉.");
     	printf("Go lower👇");
     }
     else if(n-g[i]<0)
     {
     	printf("So close😉.");
     	printf("Go lower👇");
     }


     if(g[i]==n)
     {
     	break;
     }
    printf("\n%d guesses left\n",14-i);
    }
    if(g[i]==n)
    {
    	printf("🎉🏆🎉You won the game🎉🏆🎉");
    }
    else
    {
    	printf("🤦‍♂️🤦Better luck next time🤦‍♂️🤦");
    }
    printf("\nWanna play again?                  (Press 1)\n");
    printf("Wanna increase difficulty?         (Press 2)\n");
    printf("Leaving😭?                         (Press 3)\n");
    pqr:
    scanf("%d",&E);
    if(E!=1&&E!=2&&E!=3)
    {
    	printf("Please enter again:-");
    	goto pqr;
    }
    if(E==1)
    {
    	
    	printf("Welcome Back!!!\n");
    	goto s1;

    }
    if(E==2)
    {
    	printf("This time its gonna be tough😏");
    	goto l1;

    }
    if(E==3)
    {
    	
    	printf("Bye,come back soon🙋‍♂️🙋‍♀️\n");

    }
    return 0;
}