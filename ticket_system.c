#include<stdio.h>
#define MAX_COINS 10

int two_sum(int arr[],int target,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if (arr[i] + arr[j] == target)
            {
                printf(" Two sum Ticket Founded %d + %d = %d\n", arr[i],arr[j],target);
                return 1;
            }
        }
    }
    return 0; 
}
int three_sum(int arr[],int target,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(arr[i] + arr[j] + arr[k] == target)
                {
                    printf(" Three sum Ticket Founded %d + %d + %d = %d\n", arr[i],arr[j],arr[k],target);
                    return 1;
                }
            }
        }
    }
    return 0;
}

int four_sum(int arr[],int target,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                for(int z=k+1;z<n;z++)
                {
                    if(arr[i] + arr[j] + arr[k]+ arr[z] == target)  
                    {
                        printf(" Four sum Ticket Founded %d + %d + %d + %d = %d\n",
                               arr[i],arr[j], arr[k],arr[z],target);
                        return 1;                      
                    }
                }
            }
        }
    }
    return 0;
}  

int main()
{
    int coins[MAX_COINS];
    int target,n;
    printf("Enter the Ticket Details(Price Amount):\n");
    scanf("%d",&target);

    printf("Please Insert the number of coins/currency:\n");
    scanf("%d",&n);

    if(n > MAX_COINS)  
        n = MAX_COINS;

    printf("Enter the note/coins values:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&coins[i]);
    }

    printf("Checking the Ticket Combinations:\n");
    if(two_sum(coins,target,n) ==1 || 
       three_sum(coins,target,n) ==1 || 
       four_sum(coins,target,n) ==1)  
    {
        printf("Ticket is Accepted. Enjoy your Journey..!!\n");
    }
    else{
        printf("Insufficient amount. Ticket is Not accepted..!\n");
    }
    return 0;
}
