#include <stdio.h>
int main(){  
    char karakter [30];
    int jumlahString;
    scanf("%s",&karakter);
    scanf("%d", &jumlahString);
    printf("%c", karakter[jumlahString]);
    return 0;
}