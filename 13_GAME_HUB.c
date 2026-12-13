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
        printf("Enter your choice player 1 :");
        ch1 = _getch();

        printf("\nEnter your choice player 2 :");
        ch2 = _getch();

        if ((ch1=='r' || ch1=='p' || ch1=='s'|| ch1=='R' || ch1=='P' || ch1=='S') && (ch2=='r' || ch2=='p' || ch2=='s' || ch2=='R' || ch2=='P' || ch2=='S'))
        {
            if (ch1=='r'|| ch1=='R')
            {
                if(ch2=='p'|| ch2=='P')
                {
                    printf("\n=>player 2 paper wins over rock !!\n");
                    count2++;
                }
                if(ch2=='s'|| ch2=='S')
                {
                    printf("\n=>player 1 rock wins over the scissors !!\n");
                    count1++;
                }
                if(ch2=='r' || ch2=='R')
                    printf("=>its a tie\n");
            }
        
            else if(ch1=='p'|| ch1=='P')
            {
                if(ch2=='r'|| ch2=='R')
                {
                    printf("\n=>player 1 paper wins over rock !!\n");
                    count1++;
                }
                if(ch2=='s'|| ch2=='S')
                {
                    printf("\n=>player 2 scissors wins over the paper !!\n");
                    count2++;
                }
                if(ch2=='p' || ch2=='P')
                    printf("=>its a tie\n");
            }

            else if(ch1=='s'||ch1=='S')
            {
                if(ch2=='r'|| ch2=='R')
                {
                    printf("\n=>player 2 rock wins over scissors !!\n");
                    count2++;
                }
                if(ch2=='p'|| ch2=='P')
                {
                     printf("\n=>player 1 scissors wins over the paper !!\n");
                    count1++;
                }
                if(ch2=='s'|| ch2=='S')
                    printf("=>its a tie\n");
            }
        }
        else{
            printf("invalid input\n");
        }

    }

    if(count1>count2)
        {
            printf("\n\033[32mPlayer 1 wins with %d points !!\033[0m\n",count1);
        }
    else if(count2>count1)
    {
        printf("\n\033[32mPlayer 2 wins with %d points!!\033[0m\n",count2);
    }
    else if(count2==count1)
    {
        printf("\n\033[38;5;130mIt a tie , play again\033[0m\n");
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
        printf("\nGuess the number(from 0 to 50):");
        scanf("%d",&num);

    
        if(og_num < num)
        {
            rem= num - og_num ;
            count++;
            if(rem<=5)
                printf("You are really close!!\033[33m(hint : below)\033[0m\n");
            else if (rem>5 && rem <= 10)
                printf("You in the range !!\033[33m(hint : below)\033[0m\n");
            else if (rem>10 && rem<=15)
                printf("You are a bit far.\033[33m(hint : below)\033[0m\n");
            else
                printf("You are too far?!!\n");

        }


        else if (num < og_num)
        {
            rem= og_num - num ;
            count++;
            if(rem<=5)
                printf("You are really close!!!\033[33m(hint : above)\033[0m\n");
            else if (rem>5 && rem <= 10)
                printf("You in the range !!\033[33m(hint : above)\033[0m\n");
            else if (rem>10 && rem<=15)
                printf("You are a bit far .\033[33m(hint : above)\033[0m\n");
            else
                printf("You are too far!?!\n");

        }

        else if(og_num==num)
        {
            found = 1;
            break;
        }

        if(count==10)
        {
            printf("You still want to continue guessing?(answer in yes or no )");
            scanf("%29s",ans);

            if(strcmp(ans,y)==0)
            {
                count =0;
            }
            else 
            {   
                printf("\nGame has ended and the number is %d",og_num);
                return ;
            }
        }

        
    }

    if (found ==1)
    {
        printf("\n\033[35mYou guessed it right , congrats!!\033[0m");
    }
    


}

void mysteryEscape()
{
    
    char lev1[40];
    char sc[]="window";
    char SC[]="WINDOW";
    char Sc[]="Window";

    char lev2[40];
    char ri[]="candle";
    char RI[]="CANDLE";
    char Ri[]="Candle";

    int lev3;

    printf("\nWelcome to mystery escape room game\n");
    printf("--------------------------------------------------------\n");
    printf("\n\033[37mYou are struck in the basement of a house....\nTo Escape you have to solve puzzles\nyou have to clear 3 levels......\033[0m\n");
    
    printf("\n\n\033[34mLEVEL - 1\033[0m\n");
    printf("You are given a scrambled word =>  D.O.W.W.I.N\n");
    printf("enter the correct word :");
    scanf("%s",lev1);
    if(strcmp(sc,lev1)==0 || strcmp(SC,lev1)==0 || strcmp(Sc,lev1)==0)
    {
        printf("\033[32myou have successfully cleared this this !!\033[0m\n\n");

                printf("\n\033[34m  LEVEL -2\033[0m  ");
                printf("here is riddle for you to solve\n");
                printf(" => What is tall when young and short when old ?\n");
                printf("your answer :");
                scanf("%s",lev2);
                        if(strcmp(ri,lev2)==0 || strcmp(RI,lev2)==0 || strcmp(Ri,lev2)==0)
                        {
                            printf("\033[32mYou have cleared level - 2 \033[0m");
                            
                                        printf("\nTHE FINAL LEVEL....\n\n\033[34m  LEVEL -3\033[0m  ");
                                        printf("\nYou have to complete the sequence to open the final door\n");
                                        printf("SEQUENCE => 1 , 4 , 10 , 19 , 31 ...\n");
                                        printf("enter the next number in the sequence : ");
                                        scanf("%d",&lev3);
                                         if(lev3==46)
                                         {
                                            printf("\033[32myou have cleared the final level ....\nCongratulations...The doors are open now .\033[0m");
                                            printf("\nGAME OVER\n");
                                         }
                                        else
                                        {
                                                printf("\033[31mYou have failed opening the last door ...you are locked up forever.\033[0m\n");
                                        }
                        }
                        else 
                        {
                            printf("\033[31mYou are locked forever.\033[0m\n");
                        }
    }
    else
    {
        printf("\033[31mYou are locked up forever\033[0m\n");
    }
}

int main()
{   
    int n;
    srand(time(0));
    char y[]="yes";
    char Y[]="YES";
    char Ye[]="Yes";
    char no[]="no";
    char reply[40];
    printf("<<<<GAME-HUB>>>>\n");

    do
    {
         printf("Games available :\n");
         printf("1. Rock Paper Scissors\n2. Number Development\n3. Mystery Escape room\n");
         printf("Choose a game by entering the :");
         scanf("%d",&n);

    if(n==1)
    {
        int n1;

        printf("\nenter the number rounds you want to play:");
        scanf("%d",&n1);
    
        rockPaperScissors(n1);
    }
    else if(n==2)
    {
        num_dev();
        
    }
         
    else if(n==3)
    {
        mysteryEscape();
    }

    
    printf("\n\nDo you want to continue playing , want the menu ? (yes or no)\n");
    scanf("%s",reply);
    
    } while (strcmp(reply,y)==0 || strcmp(reply,Y)==0 || strcmp(reply,Ye)==0);

    printf("Thank you for participating .");    

    return 0;

}
