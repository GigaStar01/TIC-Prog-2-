#include <stdio.h>
int main(){
    int n, s=0;
    printf("donner un entier n: \n");
    scanf("%d",&n);
    for (int i=0; i<=n ;i++){
        s +=i;
        
    }
    printf("somme = %d\n", s);
    return 0;
}