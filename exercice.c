#include <stdio.h>
int main(){
    int a;
    printf("donner un entier a :\n");
    scanf("%d",&a);
    if(a % 2 == 0){
    printf("%d le nbr est pair");
    }
    else{
    printf("%d le nbr est impair");
    }
    return 0;
}
