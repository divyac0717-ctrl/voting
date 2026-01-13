#include<stdio.h>
int main()
{
    int vote;
    int a = 0, b =0, c =0;
    
    do{
        printf("Vote for A(1), B(2), C(3), Stop(0): ");
        scanf("%d", &vote);
        
        if(vote == 1)
        {
            a++;
        }
        else if(vote == 2)
        {
            b++;
        }
        else if(vote == 3)
        {
            c++;
        }
       }
       while(vote != 0);
        
        if(a > b && a > c)
            printf("Winner is A");
        
        else if(b > a && b > c)
            printf("Winner is B");
        
        else if(c > a && c > b)
            printf("Winner is C");
        
        else
            printf("Tie");
        
        return 0;
    }