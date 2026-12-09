#include<stdio.h>
//#include<string.h>


int main(){
    char tap;
    int score=0,gamestartbut,restartbut,j=0;
    //char userinput[2];
while(j<107)
{
    printf("Start game?\n");
    printf("Press 1 to start the game(then press enter.).:-D\n");
    scanf("%d",&gamestartbut);

    if(gamestartbut==1)
    {

    for(int i=1;i<=5;i++)
    {
        scanf("%c",&tap);
        printf("%d)Hare Krishna Hare Krishna Krishna Krishna Hare Hare, Hare Ram Hare Ram Ram Ram Hare Hare\n",i);
    }
    score++;
    printf("=>Score=%d\n",score);

    printf("-->Want to do another jaap and increase the score?\n");
    printf("-->Enter 1 to continue or 2 to stop(then press ENTER).\n");
    scanf("%d",&restartbut);
    if(restartbut==1)
    {
        j++;
    }
    else 
    break;
    
    }
    else if(gamestartbut!=1)
    {
         
        printf("-->Seems you didn't want to play, its ok Dear.\n");
        break;
    }
    
   
    
}

printf("-->Thank you,Your final score is %d\n", score);
printf("-->Jay Shree Ram");
return 0;

}