#include <stdio.h>
int main(){
    int n, s = 0;
    printf("donner un entier n : \n");
    scanf("%d",&n);
    int i = 0;
    while (i <= n){
        s += i;
        ++i;
    }
    printf("somme = %d\n", s);
    return 0;
}