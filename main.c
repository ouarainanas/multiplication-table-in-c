#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int i,n,a;
    int b=2;
    while(b==2){
    printf("enter a number:");
    scanf("%d",&n);
    for(i=1;i<=10;i++){
        a=n*i;
        printf("%d x %d = %d \n",n,i,a);

    }
    }
    return 0;
}
