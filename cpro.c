#include <stdio.h>
#include <conio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

void rockPaperScissors(int n1)// n1 is number of rounds
{
     char ch1 , ch2;
     int count1 =0, count2=0;

    for(int i = 1; i<=n1;i++)
    {
       
        printf("ROUND %d\n",i);
        printf("Enter your choice player 1 :\n");
        ch1 = _getch();

        printf("Enter your choice player 2 :\n");
        ch2 = _getch();

        if ((ch1=='r' || ch1=='p' || ch1=='s') && (ch2=='r' || ch2=='p' || ch2=='s'))
        {
            if (ch1=='r')
            {
                if(ch2=='p')
                {
                    printf("player 2 paper wins over rock !!\n");
                    count2++;
                }
                if(ch2=='s')
                {
                    printf("player 1 rock wins over the scissors !!\n");
                    count1++;
                }
                if(ch2=='r')
                    printf("its a tie\n");
            }
        
            else if(ch1=='p')
            {
                if(ch2=='r')
                {
                    printf("player 1 paper wins over rock !!\n");
                    count1++;
                }
                if(ch2=='s')
                {
                    printf("player 2 scissors wins over the paper !!\n");
                    count2++;
                }
                if(ch2=='p')
                    printf("its a tie\n");
            }

            else if(ch1=='s')
            {
                if(ch2=='r')
                {
                    printf("player 2 rock wins over scissors !!\n");
                    count2++;
                }
                if(ch2=='p')
                {
                     printf("player 1 scissors wins over the paper !!\n");
                    count1++;
                }
                if(ch2=='s')
                    printf("its a tie\n");
            }
        }
        else{
            printf("invalid input\n");
        }

    }

    if(count1>count2)
        {
            printf("player 1 wins !!\n");
        }
    else if(count2>count1)
    {
        printf("player 2 wins !!\n");
    }
    else if(count2==count1)
    {
        printf("it a tie , play again\n");
    }
    
}


void num_dev()
{   
    
    int og_num= rand()%50+1;
    int num, rem,  found = 0, count =0 ;
    char ans[30];
    char y[]="yes";
    char no[]="no";



    while(found == 0)
    {
        printf("Guess the number:");
        scanf("%d",&num);

    
        if(og_num < num)
        {
            rem= num - og_num ;
            count++;
            if(rem<=5)
                printf("you are really close");
            else if (rem>5 && rem <= 10)
                printf("you in the range");
            else if (rem>10 && rem<=15)
                printf("you are a bit far");
            else
                printf("you are too far");

        }


        else if (num < og_num)
        {
            rem= og_num - num ;
            count++;
            if(rem<=5)
                printf("you are really close");
            else if (rem>5 && rem <= 10)
                printf("you in the range");
            else if (rem>10 && rem<=15)
                printf("you are a bit far");
            else
                printf("you are too far");

        }

        else if(og_num==num)
        {
            found = 1;
            break;
        }

        if(count==10)
        {
            printf("You still want to continue playing ?(answer in yes or no )");
            scanf("%29s",ans);

            if(strcmp(ans,y)==0)
            {
                count =0;
            }
            else 
            {   
                printf("game has ended \n the number is %d",og_num);
                return ;
            }
        }

        
    }

    if (found ==1)
    {
        printf("you guessed it right , congrats!!");
    }
    


}

int main()
{   
    int n;
    srand(time(0));
    printf("<<<<MENU>>>>");
    
    printf("1. Rock Paper Scissors\n2. Number Development\n3. Mystery Escape room");
    printf("Choose a game by entering the :");
    scanf("%d",&n);

    if(n==1)
    {
        int n1;

        printf("enter the number rounds you want to play:");
        scanf("%d",&n1);
    
        rockPaperScissors(n1);
    }
    else if(n==2)
    {
        num_dev();
        
    }

    return 0;

}