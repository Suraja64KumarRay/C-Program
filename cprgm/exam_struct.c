#include <stdio.h>
struct player 
{
    char name[50];
    float bat_avg;
    char parent[50];
    char city[30];
    char state[30];
    char country[30];
    int pin;
};

int main()
{
    struct player p[30];
    int i,n;
    printf("enter the no. of players:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        printf("\n enter the details of player %d\n",i+1);

        printf("player name:");
        scanf("%s",p[i].name);

        printf("batting average:");
        scanf("%f",&p[i].bat_avg);

        printf("parent name:");
        scanf("%s",p[i].parent);

        printf("city:");
        scanf("%s",p[i].city);

        printf("state:");
        scanf("%s",p[i].state);

        printf("country:");
        scanf("%s",p[i].country);

        printf("pin:");
        scanf("%d",&p[i].pin);
    }
    printf("\n \n player information: \n");
    for(i=0;i<n;i++)
    {
        printf("\n player %d details",i+1);

        printf("Player name:%s\n",p[i].name);
        printf("batting avg:%.2f\n",p[i].bat_avg);
        printf("Parent name:%s\n",p[i].parent);
        printf("city:%s\n",p[i].city);
        printf("state:%s\n",p[i].state);
        printf("country:%s\n",p[i].country);
        printf("pin:%d\n",p[i].pin);
    }
    return 0;
    
}