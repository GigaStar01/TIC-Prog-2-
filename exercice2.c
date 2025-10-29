#include <stdio.h>
int main(){
    int m,n,p;
    printf("donner unn entier m : \n");
    scanf("%d",&m);
    printf("donner iun entier n : \n");
    scanf("%d",&n);
    p=m*n;
    if (p<0){
        printf("%d est negatif",p);
    }
    else if(p>0){
        printf("%d est positif",p);
    }
    else{
        printf("%d est nul",p);
    }
}
